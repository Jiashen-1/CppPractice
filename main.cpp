#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
int N, S, dis[maxN], Q;
bool has[maxN][101];
set<pair<int, int>> apples[101];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> S;
    for (int i = 1; i <= N; i++) cin >> dis[i];
    for (int i = 1; i <= S; i++)
    {
        int s, a; cin >> s >> a;
        has[s][a] = true;
        apples[a].insert({dis[s], s});
    }
    cin >> Q;
    for (int i = 0; i < Q; i++)
    {
        char command; cin >> command;
        if (command == 'A')
        {
            int s, k; cin >> s >> k;
            if (!has[s][k]) { apples[k].insert({dis[s], s}); has[s][k] = true; }
        } else if (command == 'S')
        {
            int s, k; cin >> s >> k;
            if (has[s][k]) { apples[k].erase({dis[s], s}); has[s][k] = false; }
        } else if (command == 'E')
        {
            int s, k; cin >> s >> k;
            for (int j = 1; j <= 101; j++)
            {
                if (has[s][j]) { apples[j].erase({dis[s], s}); has[s][j] = false; }
            }
            dis[s] = k;
        } else
        {
            int k; cin >> k;
            if (!apples[k].empty()) cout << apples[k].begin()->second << "\n";
            else cout << -1 << "\n";
        }
    }
}