#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        bool ok = 1;
        int x = 0, y = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'U')
                y++;
            if (s[i] == 'L')
                x--;
            if (s[i] == 'R')
                x++;
            if (s[i] == 'D')
                y--;
            if (x == 1 && y == 1)
            {
                cout << "YES\n";
                ok = 0;
                break;
            }
        }
        if(ok)
            cout << "NO\n";
    }
}