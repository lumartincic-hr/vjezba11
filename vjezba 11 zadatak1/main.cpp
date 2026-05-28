#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    vector<int> brojevi;
    int broj;

    while (cin >> broj)
    {
        brojevi.push_back(broj);
    }

    sort(brojevi.begin(), brojevi.end(),
    [](int a, int b)
    {
        if (a % 2 != 0 && b % 2 == 0)
            return true;

        if (a % 2 == 0 && b % 2 != 0)
            return false;

        return a < b;
    });

    for (int x : brojevi)
    {
        cout << x << " ";
    }

    return 0;
}

