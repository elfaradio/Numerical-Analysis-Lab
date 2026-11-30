

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string
void solve()
{
    // By Farhadul Islam
    // Only Brute Force Bhai
    ll n;
    double x[100], y[100], Y[100];

    double sx = 0, sY = 0;
    double sx2 = 0, sxY = 0;

    cin >> n;

    for (int i = 0; i < n; i += 1)
        cin >> x[i];

    for (int i = 0; i < n; i += 1)
        cin >> y[i];

    for (int i = 0; i < n; i += 1)
    {
        Y[i] = log(y[i]);

        sx += x[i];
        sY += Y[i];
        sx2 += x[i] * x[i];
        sxY += x[i] * Y[i];
    }

    double d = n * sx2 - sx * sx;

    double A = (sY * sx2 - sx * sxY) / d;

    double b = (n * sxY - sx * sY) / d;

    double a = exp(A);

    cout << fixed << setprecision(6);

    cout << "A = " << A << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    cout << "y = " << a << " * e^("
         << b << "x)" << endl;
}
int32_t main()
{
    int t = 1;
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    // cin >> t;
    while (t--)
    {
        solve();
    }
}
