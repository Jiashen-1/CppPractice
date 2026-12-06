#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

constexpr int maxN = 1e5 + 1, mod = 1e4 + 7;
int N, dp[maxN], loc[26];
string s;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    memset(loc, -1, sizeof(loc));

    cin >> s;
    N = s.length();

    dp[1] = 1;
    loc[s.at(0) - 'a'] = 0;
    if (N >= 2) {
        if (s.at(0) == s.at(1)) {
            dp[2] = 2;
        }
        else {
            dp[2] = 3;
        }
        loc[s.at(1) - 'a'] = 1;
    }

    for (int i = 3; i <= N; i++) {
        char c = s.at(i - 1);
        if (loc[c - 'a'] == -1) {
            dp[i] = (2 * dp[i - 1] + 1) % mod;
        } else {
            dp[i] = (2 * dp[i - 1] - dp[loc[c - 'a']]) % mod;
        }
        loc[c - 'a'] = i - 1;
    }
    cout << dp[N];
}