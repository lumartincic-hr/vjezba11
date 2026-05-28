#include <iostream>

using namespace std;

template <typename T>
T maksimum(T a, T b, T c)
{
    auto max = [](T x, T y)
    {
        return (x > y) ? x : y;
    };

    return max(max(a, b), c);
}

int main()
{
    cout << maksimum(3, 7, 5) << endl;
    cout << maksimum(2.5f, 7.1f, 4.3f) << endl;
    cout << maksimum(1.2, 9.8, 3.4) << endl;

    return 0;
}













