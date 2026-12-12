#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int total = 0;
    while(n > 0){
        int x = n;
        int mx = 0;
        while(x > 0){
            int digit = x % 10;
 
            if(digit > mx){
                mx = digit;
            }
            x /= 10;
 
 
 
 
        }
        n -= mx;
        total++;
 
    }
    cout << total;
 
