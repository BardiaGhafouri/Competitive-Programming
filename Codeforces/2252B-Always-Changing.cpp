#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int a;
        cin >> a;

        string s;
        cin >> s;

        int z = 0, o = 0;

        for (int i = 0; i < a - 1; i++)
        {
            if (s[i] == s[i + 1])
            {
                if (s[i] == '0')
                {
                    z++;
                }
                else
                {
                    o++;
                }
            }
        }

        if (z == 0 && o == 0)
        {
            cout << 0 << endl;
        }
        else if (abs(z - o) <= 1)
        {
            cout << z + o << endl;
        }
        else if (z > o)
        {
            int d = z - o;

            if (d == 2 &&
                (s[0] == '1' || s[a - 1] == '1'))
            {
                cout << z + o + 1 << endl;
            }
            else if (d == 3 &&
                     s[0] == '1' && s[a - 1] == '1')
            {
                cout << z + o + 2 << endl;
            }
            else
            {
                cout << -1 << endl;
            }
        }
        else
        {
            int d = o - z;

            if (d == 2 &&
                (s[0] == '0' || s[a - 1] == '0'))
            {
                cout << z + o + 1 << endl;
            }
            else if (d == 3 &&
                     s[0] == '0' && s[a - 1] == '0')
            {
                cout << z + o + 2 << endl;
            }
            else
            {
                cout << -1 << endl;
            }
        }
    }
}
