#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
vector<pair<ll, pair<ll, ll>>> animes;
int N, H[maxN];
ll dp[maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;

    for (int i = 0; i < N; i++)
    {
        ll r, l, h; cin >> r >> l >> h;
        animes.emplace_back(r + l, make_pair(l, h));
    }

    sort(animes.begin(), animes.end());

    for (int i = 0; i < N; i++)
    {
        auto [r, lh] = animes[i];
        auto [l, h] = lh; r -= l;
        int latestValid = upper_bound(animes.begin(), animes.end(), make_pair(r, make_pair(r, r))) - animes.begin();
        H[i + 1] = latestValid;
    }

    for (int i = 1; i <= N; i++)
    {
        auto [r, lh] = animes[i - 1];
        auto [l, h] = lh; r -= l;
        dp[i] = max(dp[i - 1], dp[H[i]] + h);
    }

    cout << dp[N] << "\n";
}