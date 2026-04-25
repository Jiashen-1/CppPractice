#include <bits/stdc++.h>
using namespace std;

int t, n, val, previous, cnt = 0, smallest;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    for(int i = 0; i < t; i++) {
        cin >> n >> previous;
        smallest = previous;
        for (int j = 1; j < n; j++) {
            cin >> val;
            if (!((val < previous || val == previous + 1 || val == previous) && val > smallest))
            {
                cnt++;
                smallest = val;
            }
            previous = val;
        }
        cout << cnt + 1 << "\n";
        cnt = 0;
    }
}