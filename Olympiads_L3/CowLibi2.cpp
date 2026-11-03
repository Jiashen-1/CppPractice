#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 5e5 + 2;
int T, N, C;
map<string, vector<int>> cows;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> T >> C;
    for (int z = 0; z < T; z++)
    {
        cows.clear();
        cin >> N;
        string l, r; cin >> l >> r;
        for (int i = 0; i < N; i++)
        {
            string t; t += l[i]; t += r[i];
            cows[t].push_back(i + 1);
        }

        int JN = cows["JN"].size(), NJ = cows["NJ"].size(), JJ = cows["JJ"].size(), NN = cows["NN"].size();
        if (JN != NJ) { cout << "NO" << "\n"; continue; }
        if ((NN + JN) % 2 == 0)
        {
            if (NN != 0 && JJ != 0 && JN == 0) { cout << "NO" << "\n"; continue; }
            cout << "YES" << "\n";

            if (C == 0) continue;
            char owner = 'J';
            string op = "";
            // if all one side
            if (JN == 0)
            {
                for (int i = 0; i < JJ; i++)
                {
                    op.push_back('J');
                    if (i != JJ - 1) cout << i + 1 << " ";
                    else cout << i + 1 << "\n";
                }
                for (int i = 0; i < NN; i++)
                {
                    op.push_back(i % 2 == 0 ? 'J' : 'N');
                    if (i != NN - 1) cout << i + 1 << " ";
                    else cout << i + 1 << "\n";
                }
            } else
            {
                for (int i = 0; i < JJ; i++) { op.push_back('J'); cout << cows["JJ"].back() << " "; cows["JJ"].pop_back(); }
                op.push_back('J'); cout << cows["JN"].back() << " "; cows["JN"].pop_back();
                bool owner = true;
                for (int i = 0; i < NN; i++) { owner = !owner; op.push_back(owner ? 'J' : 'N'); cout << cows["NN"].back() << " "; cows["NN"].pop_back(); }
                for (int i = 0; i < JN; i++)
                {
                    owner = !owner;
                    op.push_back(owner ? 'J' : 'N');
                    cout << cows["NJ"].back();
                    if (i == JN - 1) cout << "\n";
                    else cout << " ";
                    cows["NJ"].pop_back();
                    if (i != JN - 1)
                    {
                        op.push_back(owner ? 'J' : 'N');
                        cout << cows["JN"].back() << " ";
                        cows["JN"].pop_back();
                    }
                }
            }
            cout << op << "\n";
        } else cout << "NO" << "\n";
    }
}