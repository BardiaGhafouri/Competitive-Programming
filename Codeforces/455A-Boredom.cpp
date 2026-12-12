#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    vector<ll>dp(n);
    map<ll, ll> mp;
    vector<ll>key, value;
    for (int i = 0; i < n; i++) {
        ll sum;
        cin >> sum;
        mp[sum] += sum;
    }
    for (auto it = mp.begin(); it != mp.end(); it++) {
        key.push_back(it -> first);
        value.push_back(it -> second);
    }
    int m = key.size();
    dp.resize(m);
    dp[0] = value[0];
    for (int i = 1; i < m; i++) {
        if (key[i] == key[i-1] + 1) {
            dp[i] = max(dp[i-1],value[i] + (i >= 2 ? dp[i-2] : 0));
        }
        else {
            dp[i] = dp[i-1] + value[i];
        }
    }
    cout << dp[m-1];
}
