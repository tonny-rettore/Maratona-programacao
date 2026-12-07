#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m, x, y;
        cin >> n >> m >> x >> y;
        int v;
        int r = 0;
        while (n--)
        {
            cin >> v;
            if (v < y)
                r++;
        }
         while (m--)
        {
            cin >> v;
            if (v < x)
                r++;
        }
        cout << r << endl;
    }
}