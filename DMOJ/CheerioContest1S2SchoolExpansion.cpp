#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 2e5 + 1;
int N; ll A, B;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> q;
    cin >> N >> A >> B;

    ll tot = A + B;
    int cnt = 1;
    q.emplace(A + 2 * B, 1);
    for (int i = 2; i <= N && cnt < N; i++)
    {
        while (cnt < N && q.top().first < A * i + B)
        {
            auto [cost, idx] = q.top(); q.pop();
            tot += cost; cnt++;
            q.emplace(cost + B, idx);
        }
        if (cnt != N)
        {
            tot += A * i + B;
            cnt++;
            q.emplace(A * i + 2 * B, i);
        }
    }

    cout << tot << "\n";
}