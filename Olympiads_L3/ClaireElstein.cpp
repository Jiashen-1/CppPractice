#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int mod = 1e9 + 7, maxN = 1e5 + 1;
int N, M, ind[maxN], outd[maxN], amt[maxN];
ll length[maxN];
vector<int> graph[maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < M; i++) { int a, b; cin >> a >> b; graph[a].push_back(b); ind[b]++; outd[a]++; }
    queue<int> q;
    for (int i = 1; i <= N; i++)
    {
        if (ind[i] == 0)
        {
            amt[i] = 1;
            q.push(i);
        }
    }

    while (!q.empty())
    {
        int n = q.front(); q.pop();
        for (int node : graph[n])
        {
            amt[node] = (amt[n] % mod + amt[node] % mod) % mod;
            length[node] = ((length[n] + amt[n]) % mod + length[node]) % mod;
            if (--ind[node] == 0) q.push(node);
        }
    }
    ll tot = 0;

    for (int i = 1; i <= N; i++)
    {
        if (outd[i] == 0) tot = (tot + length[i]) % mod;
    }
    cout << tot << "\n";
}