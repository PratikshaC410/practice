#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}

int main()
{
    int x;
    cout << "Enter x: ";
    cin >> x;

    int max_ele = 0;
    for (int y = 1; y <= x; y++)
    {
        max_ele = max(max_ele, y + gcd(y, x));
    }

    cout << max_ele << endl;
    return 0;
}