//https://dmoj.ca/problem/2spooky4me

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
ll N, L, S;
vector<pair<ll, ll>> events;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> L >> S;
    for (int i = 0; i < N; i++)
    {
        ll a, b, s; cin >> a >> b >> s;
        events.emplace_back(a, s);
        events.emplace_back(min(b + 1, L + 1), -s);
    }
    events.emplace_back(L + 1, 0);
    sort(events.begin(), events.end());
    ll last = 1, spook = 0, cnt = 0;
    for (int i = 0; i < events.size(); i++)
    {
        auto [start, effect] = events[i];
        while (i + 1 < events.size() && events[i + 1].first == start) { i++; effect += events[i].second; }

        if (spook < S)
        {
            cnt += start - last;
        }
        last = start;
        spook += effect;
    }

    cout << cnt << "\n";
}