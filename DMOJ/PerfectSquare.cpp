//Problems/oly26practice4.en.pdf
/*
x^2 = k+n^2
x^2 - n^2 = k
(x - n)(x + n) = k
x - n is a factor of k
x = (factor1 + factor2) / 2
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 102;
ll K;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> K;
    ll curr = LONG_LONG_MAX;

    //check if 0
    for (ll a = 0; a * a <= abs(K); a++) {
        if (a * a == -K) {
            cout << 0 << "\n";
            return 0;
        }
    }

    for (ll a = 1; a * a <= abs(K); a++) {
        ll b = K / a;
        if (a * b == K) {
            ll x = (a + b) / 2;
            if (x >= 0 && (a + b) % 2 == 0) {
                curr = min(curr, x);
            }

            // for negatives
            if (b < 0) {
                x = (-a - b) / 2;
                if (x >= 0 && (-a - b) % 2 == 0) {
                    curr = min(curr, x);
                }
            }
        }
    }

    if (curr != LONG_LONG_MAX)
        cout << curr << "\n";
    else cout << "none" << "\n";
}