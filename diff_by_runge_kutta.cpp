
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string

double f(double x, double y)
{
    return x + y;
}

void solve()
{
    double x, y, h, nn;
    cin >> x >> y >> h >> nn;

    int n = round((nn - x) / h);

    cout << fixed << setprecision(9);

    for (int i = 0; i < n; i++)
    {
        double m1 = f(x, y);
        double m2 = f(x + h / 2, y + h * m1 / 2);
        double m3 = f(x + h / 2, y + h * m2 / 2);
        double m4 = f(x + h, y + h * m3);

        y = y + (m1 + 2 * m2 + 2 * m3 + m4) * h / 6;

        x = x + h;

        cout << x << " " << y << endl;
    }
    cout << y << endl;
}

int32_t main()
{
    int t = 1;
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    while (t--)
    {
        solve();
    }
}
