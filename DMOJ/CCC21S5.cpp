#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1.5e5 + 1;
int N, M, tree[maxN * 4], lazy[maxN * 4], d[maxN][3];

void push_d(int idx)
{
    tree[idx * 2] = lcm(tree[idx * 2], lazy[idx]);
    tree[idx * 2 + 1] = lcm(tree[idx * 2 + 1], lazy[idx]);
    lazy[idx * 2] = lcm(lazy[idx * 2], lazy[idx]);
    lazy[idx * 2 + 1] = lcm(lazy[idx * 2 + 1], lazy[idx]);
    lazy[idx] = 1;
}

void update(int idx, int l, int r, int x, int y, int val)
{
    if (y < l || x > r) return;
    if (x <= l && y >= r) { tree[idx] = lcm(tree[idx], val); lazy[idx] = lcm(lazy[idx], val); return; }
    if (lazy[idx] != 1) push_d(idx);
    int mid = (l + r) / 2;
    update(idx * 2, l, mid, x, y, val); update(idx * 2 + 1, mid + 1, r, x, y, val);
    tree[idx] = gcd(tree[idx * 2], tree[idx * 2 + 1]);
}

int query(int idx, int ql, int qr, int l, int r)
{
    if (ql <= l && qr >= r) return tree[idx];
    int mid = (l + r) / 2;
    if (lazy[idx] != 1) push_d(idx);
    if (qr <= mid) return query(idx * 2, ql, qr, l, mid);
    if (ql > mid) return query(idx * 2 + 1, ql, qr, mid + 1, r);
    return gcd(query(idx * 2, ql, mid, l, mid), query(idx * 2 + 1, mid + 1, qr, mid + 1, r));
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    fill(begin(tree), end(tree), 1);
    fill(begin(lazy), end(lazy), 1);

    cin >> N >> M;
    for (int i = 0; i < M; i++)
    {
        int X, Y, Z; cin >> X >> Y >> Z;
        d[i][0] = X; d[i][1] = Y; d[i][2] = Z;
        update(1, 1, N, X, Y, Z);
    }
    for (int i = 0; i < M; i++)
    {
        if (query(1, d[i][0], d[i][1], 1, N) != d[i][2]) { cout << "Impossible" << endl; return 0; }
    }
    for (int i = 1; i <= N; i++)
    {
        cout << query(1, i, i, 1, N) << " \n"[i==N];
    }
}