#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
int N, SI[maxN], FI[maxN];
ll M, S[maxN];
deque<pair<int, int>> q;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int l = 0;
    ll tot = 0;
    int minimum = INT32_MAX;

    cin >> N >> M;
    for (int i = 1; i <= N; i++)
    {
        int fi, si; cin >> fi >> si;
        SI[i] = si;
        FI[i] = fi;
        tot += fi;

        while (l < i && tot - FI[l + 1] >= M)
        {
            l++;
            tot -= FI[l];
            if (q.front().second == l) q.pop_front();
        }

        while (!q.empty() && q.back().first <= si) q.pop_back();

        q.emplace_back(si, i);

        if (tot >= M)
        {
            minimum = min(minimum, q.front().first);
        }
    }

    cout << minimum << "\n";
}