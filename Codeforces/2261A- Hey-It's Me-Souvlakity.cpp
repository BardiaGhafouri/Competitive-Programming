#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long a;
        cin >> a;
        string b;
        cin >> b;
        if (b.find('1') == string::npos || count(b.begin(), b.end(), '1') == 1)
        {
            cout << 0 << endl;
        }
        else if (count(b.begin(), b.end(), '1') >= 3)
        {
            cout << b.rfind('1') - b.find('1') << endl;
        }
        else if (count(b.begin(), b.end(), '1') == 2)
        {
            cout << 1 << endl;
        }
        else
            cout << b.rfind('1') << endl;
    }
}
