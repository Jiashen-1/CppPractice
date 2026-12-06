#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e6 + 2;
int N, K;
bitset<maxN> b;
vector<int> e, o;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> K;
    string v; cin >> v;
    for (int i = 1; i <= N; i++) { if (v.at(i - 1) == '1') b.flip(i); }
    //check if 11011011
    string curr = "11";
    if (N % 3 == 2)
        while (curr.size() != N) curr.append("011");
    if (curr == v && K == 0) { cout << -1 << "\n"; return 0; }

    //count even odd
    int back = 1;
    for (int i = 1; i <= N + 1; i++)
    {
        if (b[i])
        {
            if (!b[i - 1]) back = i;
        }
        else if (b[i - 1])
        {
            int cnt = i - back;
            if (cnt % 2 == 0) {e.push_back(cnt);}
            else {o.push_back(cnt);}
        }
    }

    int total = 0;
    for (int even : e) total += even + 2;
    for (int odd : o) total += odd;
    // map ks
    int evLeft = e.size();
    while (K > 0 && evLeft > 0) { evLeft--; K--; total -= 3; }
    while (K > 0 && total > 0) { K--; total--; }
    cout << total << "\n";
}