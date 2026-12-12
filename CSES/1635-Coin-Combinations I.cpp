#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> coins;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        coins.push_back(x);
    }
    const int MOD = 1e9 + 7;
 
    vector<int> dp(k + 1, 0);
    dp[0] = 1;
 
    for (int i = 1; i <= k; i++) {
        for (int j = 0; j < n; j++) {
            if (i >= coins[j]) {
                dp[i] = (dp[i] + dp[i - coins[j]]) % MOD;
            }
        }
    }
 
    cout << dp[k] << '\n';
 
 
 
    return 0;
