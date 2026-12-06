#include <bits/stdc++.h>
#define ls idx * 2
#define rs idx * 2 + 1
using namespace std;
typedef long long ll;

constexpr int maxN = 1e6 + 1;
int length, tree[maxN * 4];
vector<int> pos[10];
string guess;

void build(int idx, int l, int r)
{
    if (l == r) { tree[idx] = guess[l - 1] - '0'; return; }
    int mid = (l + r) / 2;
    build(ls, l, mid); build(rs, mid + 1, r);
    tree[idx] = max(tree[ls], tree[rs]);
}

int query(int ql, int qr, int l, int r, int idx)
{
    if (ql == l && qr == r) { return tree[idx]; }
    int mid = (l + r) / 2;
    if (qr <= mid) return query(ql, qr, l, mid, ls);
    if (ql > mid) return query(ql, qr, mid + 1, r, rs);
    return max(query(ql, mid, l, mid, ls), query(mid + 1, qr, mid + 1, r, rs));
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> length >> guess;
    int gSize = guess.size();
    build(1, 1, gSize);
    for (int i = 0; i < gSize; i++)
    {
        pos[guess[i] - '0'].push_back(i + 1);
    }
    int prev = 1;

    for (int i = 1; i <= length; i++)
    {
        int end = gSize - length + i;
        int largest = query(prev, end, 1, gSize, 1);
        int idx = *lower_bound(pos[largest].begin(), pos[largest].end(), prev);
        prev = idx + 1;
        cout << largest;
    }
    cout << "\n";
}