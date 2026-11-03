#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int maxN = (1 << 20) + 1;
int N, unsorted_nums[maxN];
vector<int> nums;
unordered_map<int, int> ans;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for (int i = 0; i < 1 << N; i++)
    {
        int n; cin >> n;
        nums.push_back(n);
        unsorted_nums[i] = n;
    }
    sort(nums.begin(), nums.end());
    for (int i = 1; i <= 1 << N; i++)
    {
        int largest = 31 - __builtin_clz(i);
        ans[nums[i - 1]] = largest;
    }

    for (int i = 0; i < 1 << N; i++)
    {
        if (i != (1 << N) - 1) cout << N - ans[unsorted_nums[i]] << " ";
        else cout << N - ans[unsorted_nums[i]] << "\n";
    }
}