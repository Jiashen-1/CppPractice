#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, T, a, b;
    cin >> T;

    for (int l = 0; l < T; l++) {
        cin >> N >> M;
        vector<vector<int>> adj(N + 1);
        int visited[N + 1];
        memset(visited, -1, sizeof(visited));
        for (int i = 0; i < M; i++) {
            cin >> a >> b;
            adj.at(a).push_back(b);
            adj.at(b).push_back(a);
        }
        int sum = 0;

        for (int i = 1; i <= N; i++) {
            if (visited[i] == -1) {
                bool result = true;
                int count = 1, total = 0;
                queue<int> q;
                q.push(i);
                visited[i] = 1;

                while (!q.empty()) {
                    int n = q.front(); q.pop();
                    total++;
                    for (int &node : adj.at(n)) {
                        if (visited[node] != -1) {
                            if (visited[node] != (visited[n] + 1) % 2) {
                                result = false;
                            }
                        } else {
                            visited[node] = (visited[n] + 1) % 2;
                            if (visited[node] == 1) count++;
                            q.push(node);
                        }
                    }
                }

                if (result) sum += max(total - count, count);
            }
        }

        cout << sum << "\n";
    }
}