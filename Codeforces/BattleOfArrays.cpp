#include <bits/stdc++.h>
using namespace std;

int t, n, m, temp;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    for (int j = 0; j < t; j++) {
        int turn = 0;
        priority_queue<int> bob;
        priority_queue<int> alice;
        cin >> n >> m;
        for (int i = 0; i < n; i++) { cin >> temp; alice.push(temp); }
        for (int i = 0; i < m; i++) { cin >> temp; bob.push(temp); }
        while (!bob.empty() && !alice.empty()) {
            if (turn == 0) {
                int val = max(0, bob.top() - alice.top());
                if (val != 0) bob.push(val);
                bob.pop();
            } else {
                int val = max(0, alice.top() - bob.top());
                if (val != 0) alice.push(val);
                alice.pop();
            }
            turn = (turn + 1) % 2;
        }
        cout << (turn == 1 ? "Alice" : "Bob") << "\n";
    }
}