#include <iostream>
#include <cstdarg>

using namespace std;

double max(int count, ...)
{
    va_list lista;

    va_start(lista, count);

    double maksimum = va_arg(lista, double);

    auto provjeri = [&](double broj)
    {
        if (broj > maksimum)
        {
            maksimum = broj;
        }
    };

    for (int i = 1; i < count; i++)
    {
        double broj = va_arg(lista, double);

        provjeri(broj);
    }

    va_end(lista);

    return maksimum;
}

int main()
{
    cout << max(5, 2.3, 7.8, 1.1, 9.4, 3.5);

    return 0;
}







