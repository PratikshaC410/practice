#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<long long> lucky;

void generate(long long num)
{
    if (num > 10000000000LL)
        return;

    if (num > 0)
        lucky.push_back(num);

    generate(num * 10 + 4);
    generate(num * 10 + 7);
}

int main()
{
    long long l, r;
    cin >> l >> r;

    generate(0);

    sort(lucky.begin(), lucky.end());

    long long ans = 0;
    long long prev = 0;

    for (int i = 0; i < lucky.size(); i++)
    {
        long long left = max(l, prev + 1);
        long long right = min(r, lucky[i]);

        if (left <= right)
        {
            long long count = right - left + 1;

            ans += count * lucky[i];
        }

        prev = lucky[i];

        if (prev >= r)
            break;
    }

    cout << ans;

    return 0;
}