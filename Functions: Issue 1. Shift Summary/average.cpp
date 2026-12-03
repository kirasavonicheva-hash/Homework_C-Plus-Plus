#include <iostream>
#include <windows.h>

void average(double a, double b, double c, double& s) {
    double shift_sum = (a + b + c) / 3.0;
    s += shift_sum;
    std::cout << "Итог смены: " << shift_sum << "\n" << "Ответ: " << s << "\n";
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double s = 0;

    average(120, 90, 95, s);
    average(300, 300, 300, s);

    std::cout << "Средний остаток: " << s;

    return 0;
}
