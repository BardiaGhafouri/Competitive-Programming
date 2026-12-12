#include<bits/stdc++.h>
using namespace std;

    int main() {
    int n;
    cin >> n;
    vector<int>piles(n);
    for(int &i:piles) cin >> i;

    int m;
    cin >> m;
    vector<int>worms(m);
    for(int &i:worms) cin >> i;

        vector<int> dp(n);
        dp[0] = piles[0];

        for (int h = 1; h < n; h++) {
            dp[h] = dp[h - 1] + piles[h];
        }

        for (int i : worms) {
            int l = 0, r = n - 1;

            while (l < r) {
                int mid = l + (r - l) / 2;

                if (i <= dp[mid])
                    r = mid;
                else
                    l = mid + 1;
            }

            cout << l + 1 << '\n';
        }

}
