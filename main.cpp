#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

double get_double_value()
{
    double value;
    while (!(cin >> value))
    {
        cout << "Некорректное значение. Пожалуйста, введите число.\n";
        cout << "Введите значение снова: \n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return value;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    double x, y, z;

    while (true)
    {
        cout << "Введите x: \n";
        x = get_double_value();
        cout << "Введите y: \n";
        y = get_double_value();
        cout << "Введите z: \n";
        z = get_double_value();

        if (x == 0)
        {
            cout << "Ошибка: Деление на ноль (x = 0). Введите значения снова.\n";
        }
        else if ((y - x) == 0)
        {
            cout << "Ошибка: Деление на ноль (y - x = 0). Введите значения снова.\n";
        }
        // Проверка для pow(x, y/x): x не может быть < 0, если y/x не целое
        else if (x < 0 && fmod(y / x, 1.0) != 0.0)
        {
            cout << "Ошибка: Недопустимая область определения (x < 0 и y/x не целое число).\n";
            cout << "Введите значения снова.\n";
        }
        else
        {
            break;
        }
    }

    const double delenie = y / x;
    const double diff = y - x;

    const double psi = fabs(pow(x, delenie) - cbrt(delenie)) + (diff * cos(y) - z) / (1.0 + diff * diff);

    cout << "psi = " << psi << '\n';

    return 0;
}