#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e6 + 1;
int N, M, curr[maxN];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    auto comp = [](pair<int, int> &a, pair<int, int> &b) {
        return a.first < b.first || (a.first == b.first && a.second > b.second);
    };
    auto comp2 = [](pair<int, int> &a, pair<int, int> &b) {
        return a.first > b.first || (a.first == b.first && a.second < b.second);
    };

    cin >> N >> M;
    priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(comp)> maximum(comp);
    priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(comp2)> minimum(comp2);
    for (int i = 1; i <= N; i++) { maximum.emplace(0, i); minimum.emplace(0, i); }
    int solve = 0;
    for (int i = 0; i < M; i++)
    {
        int t, p; cin >> t >> p;
        if (t == 1) { curr[p] = -1; solve++; }
        else if (curr[p] != -1) { curr[p]++; maximum.emplace(curr[p], p); minimum.emplace(curr[p], p);}

        if (solve == N) cout << "Make noise\n";
        else
        {
            while (curr[maximum.top().second] == -1 || maximum.top().first != curr[maximum.top().second]) maximum.pop();
            while (curr[minimum.top().second] == -1 || minimum.top().first != curr[minimum.top().second]) minimum.pop();
            cout << maximum.top().second << " " << minimum.top().second << "\n";
        }
    }
}