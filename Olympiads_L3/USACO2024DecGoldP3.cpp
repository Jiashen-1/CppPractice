#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 2e5 + 1;
int N, T;
vector<pair<ll, pair<ll, ll>>> jobs;
priority_queue<ll> chosen;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> T;

    for (int z = 0; z < T; z++)
    {
        chosen = priority_queue<ll>();
        jobs.clear();
        cin >> N;
        for (int i = 0; i < N; i++)
        {
            ll s, t; cin >> s >> t;
            jobs.emplace_back(s + t, make_pair(s, t));
        }
        sort(jobs.begin(), jobs.end());
        ll time = 0;
        for (int i = 0; i < N; i++)
        {
            auto [sPlusT, st] = jobs[i];
            auto [s, t] = st;

            if (time + t > sPlusT)
            {
                if (t < chosen.top()) { time -= chosen.top(); chosen.pop(); chosen.push(t); time += t; }
            } else { chosen.push(t); time += t; }
        }

        cout << chosen.size() << "\n";
    }
}