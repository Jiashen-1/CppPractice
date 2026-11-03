#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 3e5 + 2;
int N, h[maxN];
stack<pair<int, int>> s;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll tot = 0;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        int n; cin >> n;
        while (!s.empty() && s.top().first < n)
        {
            tot += i - s.top().second + 1;
            s.pop();
        }

        if (!s.empty()) tot += i - s.top().second + 1;
        s.emplace(n, i);
    }

    cout << tot << "\n";
}