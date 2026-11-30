

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string
double det(double a[3][3])
{
    double d = 0;

    for (int i = 0; i < 3; i += 1)
    {
        d += a[0][i] *
             (a[1][(i + 1) % 3] * a[2][(i + 2) % 3] - a[1][(i + 2) % 3] * a[2][(i + 1) % 3]);
    }

    return d;
}

void solve()
{
    // By Farhadul Islam
    // Only Brute Force Bhai
    ll n;
    double x[100], y[100];

    double sx = 0, sy = 0;
    double sx2 = 0, sx3 = 0, sx4 = 0;
    double sxy = 0, sx2y = 0;

    cin >> n;

    if (n < 3 || n > 100)
    {
        cout << "Invalid \n";
        return;
    }

    for (int i = 0; i < n; i += 1)
        cin >> x[i];

    for (int i = 0; i < n; i += 1)
        cin >> y[i];

    for (int i = 0; i < n; i += 1)
    {
        sx += x[i];
        sy += y[i];
        sx2 += pow(x[i], 2);
        sx3 += pow(x[i], 3);
        sx4 += pow(x[i], 4);
        sxy += x[i] * y[i];
        sx2y += pow(x[i], 2) * y[i];
    }

    double a[3][3] = {
        {n, sx, sx2},
        {sx, sx2, sx3},
        {sx2, sx3, sx4}};

    double b[3] = {sy, sxy, sx2y};

    // cramer
    double d = det(a);

    double d1[3][3], d2[3][3], d3[3][3];

    for (int i = 0; i < 3; i += 1)
    {
        for (int j = 0; j < 3; j += 1)
        {
            d1[i][j] = a[i][j];
            d2[i][j] = a[i][j];
            d3[i][j] = a[i][j];
        }

        d1[i][0] = b[i];
        d2[i][1] = b[i];
        d3[i][2] = b[i];
    }

    double x1 = det(d1);
    double x2 = det(d2);
    double x3 = det(d3);

    if (abs(d) < 1e-9)
    {
        cout << "No unique solution\n";
    }
    else
    {
        double ans1 = x1 / d;
        double ans2 = x2 / d;
        double ans3 = x3 / d;

        cout << fixed << setprecision(4);

        cout << "a = " << ans1 << "\n";
        cout << "b = " << ans2 << "\n";
        cout << "c = " << ans3 << "\n";

        cout << "y = " << ans1 << showpos
             << ans2 << "x"
             << ans3 << "x^2" << noshowpos << "\n";
    }
}
int32_t main()
{
    int t = 1;
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //   cin >> t;
    while (t--)
    {
        solve();
    }
}
