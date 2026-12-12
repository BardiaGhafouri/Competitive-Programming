#include <bits/stdc++.h>
using namespace std;
long long n,k;
long long l = 0;
long long r = 2e9+5;
vector<long long> nums,needs;
bool check(long long x){
    __int128 sum = 0;
    for(int i = 0; i < needs.size(); i++){
        long long s = needs[i] * x;
        if(nums[i] < s){
            sum += s - nums[i];
        }
    }
    if(sum <= k){
        return true;
    }
    else{
        return false;
    }
}

int main() {
    cin >> n >> k;
    for(int i = 0; i < n; i++){
        int a;
        cin >> a;
        needs.push_back(a);
    }
    for(int i = 0; i < n; i++){
        int b;
        cin >> b;
        nums.push_back(b);
    }

    while(r - l >= 1){
        long long mid = l + (r - l + 1) / 2;

        if(check(mid))
            l = mid;
        else
            r = mid - 1;
    }
cout << l;



}
