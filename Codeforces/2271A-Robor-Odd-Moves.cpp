#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
   cin >> t;
   for(int i = 0; i < t; i++){
    int a,b;
    cin >> a >> b;
    int ans = 0;
    int k = abs(b - a);
    int mn= min(a,b);
    int mx= max(a,b);
    if(a == b){
        cout << a << endl;
    }
    else if(a > b){
        ans += b;
        a -= b;
        if(a % 2 == 0){
            cout << ans + a << endl;
        }
        else{
            cout << ans + a+1 << endl;
        }

    }
    else{
        if(b - a >= 2){
            cout << -1 << endl;
        }
        else{
            ans += a;//2 3
            if((b - a) % 2 == 1){// 2 
                cout << ans + (b-a) << endl;

            
            }
            else{
                cout << ans + b-a << endl;
            }
        }

    }
   }
}
