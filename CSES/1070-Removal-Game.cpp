#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<ll> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<vector<ll>> dp(n, vector<ll>(n));

    for (int i = 0; i < n; i++) {
        dp[i][i] = nums[i];
    }

    for (int len = 2; len <= n; len++) {
        for (int left = 0; left + len <= n; left++) {
            int right = left + len - 1;

            dp[left][right] = max(
                nums[left] - dp[left + 1][right],
                nums[right] - dp[left][right - 1]
            );
        }
    }

    ll totalSum = 0;
    for (int i = 0; i < n; i++) {
        totalSum += nums[i];
    }

    cout << (totalSum + dp[0][n - 1]) / 2;

    return 0;
}
