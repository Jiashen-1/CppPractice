#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
int N, r[maxN];
vector<int> pos[maxN][26];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    memset(r, -1, sizeof(r));

    for (int i = 0; i < N; i++)
    {
        string s; cin >> s;
        for (int j = 0; j < s.length(); j++)
        {
            pos[i][s[j] - 'a'].push_back(j);
        }
    }

    int length = 0;
    for (int i = 25; i >= 0; i--)
    {
        int smallest = 1000001;
        for (int j = 0; j < N; j++)
        {
            int minimum = upper_bound(pos[j][i].begin(), pos[j][i].end(), r[j]) - pos[j][i].begin();
            minimum = pos[j][i].size() - minimum;
            smallest = min(minimum, smallest);
        }
        for (int j = 0; j < N && smallest != 0; j++)
        {
            int p = *(upper_bound(pos[j][i].begin(), pos[j][i].end(), r[j]) + smallest - 1);
            r[j] = p;
        }
        length += smallest;
        for (int j = 0; j < smallest; j++) cout << static_cast<char>('a' + i);
    }

    if (length != 0) cout << "\n";
    else cout << -1 << "\n";
}