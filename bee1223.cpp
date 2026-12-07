
#include <bits/stdc++.h>
using namespace std;

struct Aleta
{
    double yi, xf, yf;
};
double distancia(double px, double py, double ax, double ay, double bx, double by)
{
    double vx = bx - ax;
    double vy = by - ay;

    double t = ((px - ax) * vx + (py - ay) * vy) / (vx * vx + vy * vy);

    t = max(0.0, min(1.0, t));

    double qx = ax + t * vx;
    double qy = ay + t * vy;

    return hypot(px - qx, py - qy);
}

int main()
{
    int n, L, H;

    while (cin >> n)
    {
        cin >> L >> H;

        vector<Aleta> a(n);

        for (int i = 0; i < n; i++)
            cin >> a[i].yi >> a[i].xf >> a[i].yf;

        double resposta = 1e9;

        for (int i = 0; i < n; i++)
        {
            double horizontal;

            if (i % 2 == 0)
                horizontal = L - a[i].xf;
            else
                horizontal = a[i].xf;

            resposta = min(resposta, horizontal);

            if (i + 1 < n)
            {
                double px = a[i].xf;
                double py = a[i].yf;

                double ax = (i + 1) % 2 == 0 ? 0 : L;
                double ay = a[i + 1].yi;

                double bx = a[i + 1].xf;
                double by = a[i + 1].yf;

                double d = distancia(px, py, ax, ay, bx, by);

                resposta = min(resposta, d);
            }
        }

        cout << fixed << setprecision(2) << resposta << '\n';
    }

    return 0;
}
