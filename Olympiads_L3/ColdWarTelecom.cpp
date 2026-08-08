#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
int N, M, pos[maxN], low[maxN], cnt = 1;
bool in[maxN];
vector<pair<int, int>> graph[maxN];
vector<int> cut;

void tarjan(int node, int parEdge = -1) {
    pos[node] = low[node] = cnt++;
    int c = 0;
    for (auto [n, i] : graph[node])
    {
        if (i == parEdge) continue;
        if (pos[n] == 0)
        {
            c++;
            tarjan(n, i);
            low[node] = min(low[node], low[n]);

            if (!in[node])
                if (low[n] >= pos[node] && parEdge != -1) {cut.push_back(node); in[node] = true;}
        } else
        {
            low[node] = min(low[node], pos[n]);
        }
    }

    if (parEdge == -1 && c > 1)
    {
        if (!in[node]) { cut.push_back(node); in[node] = true; }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < M; i++)
    {
        int a, b; cin >> a >> b;
        graph[a].emplace_back(b, i + 1);
        graph[b].emplace_back(a, i + 1);
    }
    tarjan(1);
    cout << cut.size() << "\n";
    sort(cut.begin(), cut.end());
    for (int i : cut) cout << i << "\n";
}