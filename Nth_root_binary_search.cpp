#include <bits/stdc++.h>
using namespace std;
double eps = 1e-6;
double ntimes(double a, int n)
{
    double res = 1;
    for (int i = 0; i < n; i++)
    {
        res *= a;
    }
    return res;
}
int main()
{
    double a;
    cin >> a;
    int n;
    cin >> n;
    double lo = 1, mid, hi = a;
    while ((hi - lo) > eps)
    {
        mid = (hi + lo) / 2;
        double res = ntimes(mid, n);
        if (a > res)
        {
            lo = mid;
        }
        else
        {
            hi = mid;
        }
    }
    cout << "answer = " << lo << endl;
}