#include <iostream>
#include <string>
using namespace std;

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int x, y, z;
        cin >> x >> y >> z;

        char c;
        if (x >= y)
            c = 'P';
        else if (y >= z)
            c = 'R';
        else
            c = 'S';

        cout << string(x + y + z, c) << "\n";
    }
    return 0;
}