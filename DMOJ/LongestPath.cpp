#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// longest path for a DAG

constexpr int maxN = 1e5 + 1;
int N, M;
vector<vector<int>> graph(maxN);
int longest[maxN], ind[maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    for (int i = 0; i < M; i++)
    {
        int a, b; cin >> a >> b;
        graph[a].push_back(b);
        ind[b]++;
    }

    deque<int> nextNode;

    for (int i = 1; i <= N; i++)
    {
        if (ind[i] == 0) nextNode.push_back(i);
    }

    while (!nextNode.empty())
    {
        int node = nextNode.front();
        nextNode.pop_front();
        for (int next : graph[node])
        {
            longest[next] = max(longest[next], longest[node] + 1);
            if (--ind[next] == 0) nextNode.push_back(next);
        }
    }

    int maximum = 0;
    for (int i = 1; i <= N; i++) maximum = max(maximum, longest[i]);
    cout << maximum << "\n";
}