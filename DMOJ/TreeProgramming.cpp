#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 5e4 + 1;
int N, M, Q, dsu[128][maxN], dRank[128][maxN];;
vector<vector<pair<int, int>>> edges(128);

int parent(int a, int d[]) {
    if (d[a] != a) d[a] = parent(d[a], d);
    return d[a];
}

void un(int a, int b, int d[], int r[]) {
    int p1 = parent(a, d), p2 = parent(b, d), r1 = r[p1], r2 = r[p2];
    if (p1 != p2) {
        if (r1 > r2) {
            d[p2] = p1;
        } else {
            d[p1] = p2;
            if (r1 == r2) r[p2]++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> Q;
    for (int i = 0; i < M; i++) {
        int u, v, k; cin >> u >> v >> k;
        edges[k].emplace_back(u, v);
    }

    for (int i = 0; i < maxN; i++) { dsu[0][i] = i; dsu[1][i] = i; }
    for (auto [a, b] : edges[0]) { un(a, b, dsu[0], dRank[0]); un(a, b, dsu[1], dRank[1]); }
    for (auto [a, b] : edges[1]) { un(a, b, dsu[1], dRank[1]); }

    for (int i = 2; i <= 127; i++) {
        for (int j = 0; j < maxN; j++) { dsu[i][j] = j; }
        vector<int> positions;
        for (int j = 0; j <= 7; j++) { if (i >> j & 1) positions.push_back(j); }
        int posSize = positions.size();
        for (int j = 0; j < 1 << posSize; j++) {
            int num = 0;
            for (int k = 0; k < posSize; k++) {
                num |= (j >> k & 1) << positions.at(k);
            }
            for (auto [a, b] : edges[num]) { un(a, b, dsu[i], dRank[i]); }
        }
    }

    for (int i = 0; i < Q; i++) {
        int a, b; cin >> a >> b;
        for (int j = 0; j <= 127; j++) {
            if (parent(a, dsu[j]) == parent(b, dsu[j])) {
                cout << j << "\n";
                break;
            }
        }
    }
}