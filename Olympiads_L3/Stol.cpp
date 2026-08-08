#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 401;
int R, C, r[maxN][maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> R >> C;
    for (int i = 0; i < R; i++)
    {
        string s; cin >> s;
        int latest = C;
        for (int j = C - 1; j >= 0; j--)
        {
            if (s[j] == 'X') latest = j;
            r[i][j] = latest;
        }
    }

    int maximum = 0;

    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            int smallest = r[i][j];
            for (int k = i; k < R; k++)
            {
                if (r[k][j] == j) break;
                smallest = min(smallest, r[k][j]);
                int width = smallest - j;
                int height = k - i + 1;
                maximum = max(maximum, 2*width + 2*height);
            }
        }
    }

    cout << maximum - 1 << "\n";
}