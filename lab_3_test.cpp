

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string
void solve()
{
    // By Farhadul Islam
    // Only Brute Force Bhai
    ll n;
    cin >> n;
    double a[n + 1][n + 1];
    vector<double> x0(n, 0), x(n, 0);
    // cout << x[0] << endl;
    for (int i = 0; i < n; i += 1)
    {
        for (int j = 0; j <= n; j += 1)
        {
            cin >> a[i][j];
        }
    }
    double er = 1e-6;
    ll nn = 1, it = 0;
    while (nn == 1 and it < 1000)
    {
        nn = 0;
        for (int i = 0; i < n; i += 1)
        {
            double s = a[i][n];
            for (int j = 0; j < n; j += 1)
            {
                if (i != j)
                {
                    s -= a[i][j] * x0[j];
                }
            }
            double tmp = s / a[i][i];

            if (!isfinite(tmp))
            {
                cout << "did not" << endl;
                return;
            }
            if (fabs(tmp - x0[i]) > er)
            {
                nn = 1;
            }
            x0[i] = tmp;
        }
        it += 1;
    }
    if (nn == 1)

    {
        cout << "Did not converge\n";
        return;
    }

    cout << fixed << setprecision(6);

    for (int i = 0; i < n; i += 1)
    {
        cout << "x" << i + 1 << " = " << x0[i] << '\n';
    }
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
