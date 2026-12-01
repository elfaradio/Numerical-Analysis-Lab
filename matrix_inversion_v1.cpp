

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string
void solve()
{
    // By Farhadul Islam
    // Only Brute Force Bhai
    double a[3][3];
    double b[3];
    double x[3] = {0, 0, 0};
    for (int i = 0; i < 3; i += 1)
    {
        for (int j = 0; j < 3; j += 1)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < 3; i += 1)
    {
        cin >> b[i];
    }
    double inv[3][3], cof[3][3];
    double det = 0;
    for (int i = 0; i < 3; i += 1)
    {
        det += a[0][i] * ((a[1][(i + 1) % 3] * a[2][(i + 2) % 3]) - (a[1][(i + 2) % 3] * a[2][(i + 1) % 3]));
    }
    cout << det << endl;
    for (int i = 0; i < 3; i += 1)
    {
        for (int j = 0; j < 3; j += 1)
        {
            double mn1 = a[(i + 1) % 3][(j + 1) % 3] * a[(i + 2) % 3][(j + 2) % 3];
            double mn2 = a[(i + 1) % 3][(j + 2) % 3] * a[(i + 2) % 3][(j + 1) % 3];

            cof[i][j] = mn1 - mn2;
            // if ((i + j) % 2 == 1)
            // {
            //     cof[i][j] *= -1;
            // }
        }
    }
    for (int i = 0; i < 3; i += 1)
    {
        for (int j = 0; j < 3; j += 1)
        {
            inv[i][j] = cof[j][i] / det;
        }
    }
    for (int i = 0; i < 3; i += 1)
    {
        for (int j = 0; j < 3; j += 1)
        {
            x[i] += inv[i][j] * b[j];
            ;
        }
    }
    cout << x[0] << " " << x[1] << " " << x[2] << endl;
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
