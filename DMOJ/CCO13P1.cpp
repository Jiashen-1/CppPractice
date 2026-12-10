#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = 1e6 + 1;
int X;

int check(int b)
{
    vector<int> nums;
    int x = X;
    while (x != 0)
    {
        nums.push_back(x % b);
        x /= b;
    }
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] != nums[nums.size() - i - 1]) return 0;
    }
    return nums.size();
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> X;
    set<int> b;
    for (int i = 2; i * i < X; i++)
    {
        if (check(i)) b.insert(i);
    }

    for (int i = 1; i * i <= X; i++)
    {
        if (X % i == 0)
        {
            int f2 = X / i;
            if (f2 > 1 && f2 - 1 > X / f2) b.insert(f2 - 1);
            if (i > 1 && i - 1 > X / i) b.insert(i - 1);
        }
    }

    for (int i : b) cout << i << "\n";
}
