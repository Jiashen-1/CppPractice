#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e6 + 1;
int N, M, maximumNum[maxN];
vector<pair<int, int>> graph[maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    priority_queue<pair<int, int>> q;

    for (int i = 1; i <= N; i++) { cin >> maximumNum[i]; q.emplace(maximumNum[i], i); }
    for (int i = 0; i < M; i++)
    {
        int a, b, c; cin >> a >> b >> c;
        graph[a].emplace_back(b, c); graph[b].emplace_back(a, c);
    }

    while (!q.empty())
    {
        auto [val, n] = q.top(); q.pop();
        if (val == maximumNum[n])
        {
            for (auto[node, c] : graph[n])
            {
                if (maximumNum[node] < val - c)
                {
                    maximumNum[node] = val - c;
                    q.emplace(val - c, node);
                }
            }
        }
    }

    for (int i = 1; i <= N; i++)
    {
        cout << maximumNum[i] << "\n";
    }
}