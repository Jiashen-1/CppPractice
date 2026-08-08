#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
int N, C, ind[maxN];
ll M, pos[maxN];
vector<pair<int, int>> graph[maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> C;
    for (int i = 1; i <= N; i++)
    {
        ll c; cin >> c;
        pos[i] = c;
    }

    for (int i = 0; i < C; i++)
    {
        int a, b; ll x; cin >> a >> b >> x;
        graph[a].emplace_back(b, x);
        ind[b]++;
    }
    queue<int> q;
    for (int i = 1; i <= N; i++)
    {
        if (ind[i] == 0) q.push(i);
    }

    while (!q.empty())
    {
        int node = q.front(); q.pop();
        for (auto [n, dis] : graph[node])
        {
            pos[n] = max(pos[n], pos[node] + dis);
            if (--ind[n] == 0)
            {
                q.push(n);
            }
        }
    }

    for (int i = 1; i <= N; i++)
    {
        cout << pos[i] << "\n";
    }
}