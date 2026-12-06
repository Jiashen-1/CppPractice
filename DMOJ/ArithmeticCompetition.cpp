//Problems/oly26practice5.en.pdf

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e5 + 1;
int N, Q, nums[maxN];
ll shift = 0;

int unShift(ll pos) {
    int res = (pos - shift) % N;
    if (res < 0) res += N;
    return res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    ll tot = 0;
    for (int i = 0; i < N; i++) { cin >> nums[i]; tot += nums[i]; }
    cin >> Q;
    for (int i = 0; i < Q; i++) {
        int com; cin >> com;
        if (com == 1) {
            int a, b; cin >> a >> b; a--;
            tot -= nums[unShift(a)];
            tot += b;
            nums[unShift(a)] = b;
        } else {
            int a; cin >> a;
            shift += a;
        }
        cout << tot << "\n";
    }
}