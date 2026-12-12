#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> coins;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        coins.push_back(x);
    }

    vector<int> dp(k + 1, INT_MAX);

    dp[0] = 0;

    for (int i = 1; i <= k; i++) {
        for (int j = 0; j < n; j++) {
            if (coins[j] <= i && dp[i - coins[j]] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coins[j]] + 1);
            }
        }
    }

    if (dp[k] == INT_MAX)
        cout << -1;
    else
        cout << dp[k];

    return 0;
}
