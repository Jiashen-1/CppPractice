/*
A sequence of integers from 1 to N is said to be zig zag if the sequence contains each integer exactly once and, indexing from one, every element at an even index is greater than the
preceding one, and every element at an odd index is less than the preceding one.

For example:

Sequence

1,3,2,5,4 is zig zag

2,5,3,4,1 is zig zag

1,5,4,2,3 is NOT zig zag (the fourth element is less than the third element)

Input Specification

The input will contain 10 test cases. Each test case has one line with the integer N (1 < N ≤ 10000).

For the first four test cases in the file, N < 10. For the first seven cases, N < 200.

Output Specification

For each test case, output the number of unique zig zag sequences possible for that value of N, modulo 1 000 000 007 or 109 + 7.

"Modulo 1 000 000 007" means that if the answer is 123 456 789 123 you should output 456 788 262 because that's the remainder of 123 456 789 123 divided by 1 000 000 007.
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e4 + 1;
int N;
ll dp[maxN], fact[maxN], inv[maxN], mod = 1e9 + 7;

ll choose(int n, int r)
{
    return fact[n] * inv[r] % mod * inv[n - r] % mod;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    fact[0] = 1; inv[0] = 1;
    for (int i = 1; i < maxN; i++) fact[i] = fact[i - 1] * i % mod;
    for (int i = 1; i < maxN; i++)
    {
        ll curr = 1, accum = fact[i];
        for (int j = 0; j < 31; j++)
        {
            if ((1 << j) & mod - 2) curr = curr * accum % mod;
            accum = accum * accum % mod;
        }
        inv[i] = curr;
    }

    dp[0] = 1; dp[1] = 1; dp[2] = 1; dp[3] = 2;
    for (int i = 4; i < maxN; i++)
    {
        ll tot = 0;
        for (int j = 2; j <= i; j += 2) tot = (tot + choose(i - 1, j - 1) * dp[j - 1] % mod * dp[i - j]) % mod;
        dp[i] = tot;
    }

    for (int i = 0; i < 10; i++)
    {
        cin >> N;
        cout << dp[N] << "\n";
    }
}
