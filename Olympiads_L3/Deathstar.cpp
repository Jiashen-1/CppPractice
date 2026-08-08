#include <bits/stdc++.h>
using namespace std;

int N, m[1000][1000];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> m[i][j];
        }
    }

    for (int i = 0; i < N; i++) {
        int num = 0;
        for (int j = 0; j < N; j++) {
            num |= m[i][j];
        }
        cout << num;
        if (i != N - 1) cout << " ";
    }
    cout << "\n";
}