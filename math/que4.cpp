#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b)
{
    while (b != 0)
    {
        long long temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        long long n, m;
        cin >> n >> m;

        long long sum = 0;
        for (int i = 0; i < n; i++)
        {
            long long v;
            cin >> v;
            sum += v;
        }

        long long gq = gcd(n - 1, m);
        long long T = n * (m - 1);
        long long change = ((T - sum) % gq + gq) % gq;
        long long dres = T - change;

        cout << dres << "\n";
    }
    return 0;
}
