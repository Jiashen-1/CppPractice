#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 255;
int W, H, N, pref[maxN][maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> W >> H >> N;
    for (int i = 1; i <= H; i++)
    {
        for (int j = 1; j <= W; j++)
        {
            int n; cin >> n;
            pref[i][j] = pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1] + n;
        }
    }
    int largest = 0;

    for (int i = 0; i < H; i++)
    {
        for (int j = 0; j < W; j++)
        {
            for (int width = 1; width <= W; width++)
            {
                int h = N / width + i;
                int w = width + j;
                h = min(h, H);
                w = min(w, W);
                largest = max(largest, pref[h][w] - pref[i][w] - pref[h][j] + pref[i][j]);
            }
        }
    }

    cout << largest << "\n";
}