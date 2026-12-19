#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

map<ll, int> factorize(ll n)
{
    map<ll, int> f;
    for (ll p = 2; p * p <= n; p++)
    {
        while (n % p == 0)
        {
            f[p]++;
            n /= p;
        }
    }
    if (n > 1)
        f[n]++;
    return f;
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        ll a, b;
        cin >> a >> b;

        if (a == b)
        {
            cout << -1 << "\n";
            continue;
        }

        map<ll, int> fa = factorize(a), fb = factorize(b);
        set<ll> primes;
        for (auto &x : fa)
            primes.insert(x.first);
        for (auto &x : fb)
            primes.insert(x.first);

        ll best = LLONG_MAX;
        for (ll p : primes)
        {
            int ea = fa.count(p) ? fa[p] : 0;
            int eb = fb.count(p) ? fb[p] : 0;
            if (ea == eb)
                continue;

            int k = min(ea, eb) + 1;
            ll c = 1;
            for (int i = 0; i < k; i++)
                c *= p;
            best = min(best, c);
        }
        cout << best << "\n";
    }
    return 0;
}