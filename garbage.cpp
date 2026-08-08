#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e4 + 1;
constexpr ll mod = 1e9;
vector<int> adj[maxN], st, reconstructedAdj[maxN];
int N, M, ind[maxN], low[maxN], pos[maxN], rep[maxN], scc[maxN], dfs_pos = 0;
ll dp[maxN];
bool inSt[maxN], vis[maxN];

void tarjan(int node)
{
    low[node] = pos[node] = ++dfs_pos;
    st.push_back(node);
    inSt[node] = true;
    for (int n : adj[node])
    {
        if (pos[n] == 0)
        {
            tarjan(n);
            low[node] = min(low[node], low[n]);
        } else if (inSt[n])
        {
            low[node] = min(low[node], pos[n]);
        }
    }

    if (low[node] == pos[node])
    {
        while (!st.empty())
        {
            int top = st.back(); st.pop_back();
            inSt[top] = false;
            rep[top] = node;
            scc[node]++;

            if (top == node) break;
        }
    }
}

int thruCycle(int node)
{
    if (rep[2] == node)
    {
        if (scc[node] > 2) return 2;
        return 1;
    }

    int res = 0;
    for (int n : reconstructedAdj[node])
    {
        if (!vis[n])
        {
            vis[n] = true;
            res = max(thruCycle(n), res);
            if (res == 1) if (scc[node]) res = 2;
        }
    }
    return res;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < M; i++)
    {
        int a, b; cin >> a >> b;
        adj[a].push_back(b);
    }

    for (int i = 1; i <= N; i++) if (pos[i] == 0) tarjan(i);
    for (int i = 1; i <= N; i++)
    {
        for (int n : adj[i]) { if (rep[i] != rep[n]) {reconstructedAdj[rep[i]].push_back(rep[n]); ind[rep[n]]++;} }
    }
    if (thruCycle(1) == 2) { cout << "inf" << "\n"; return 0; }


}