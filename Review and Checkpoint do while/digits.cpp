#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int n;
    int count = 0;
    std::cout << "Введите число: ";
    std::cin >> n;
 
    int sum = 0;
 
    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
        count ++;
    }
 
    std::cout << "Сумма цифр: " << sum << std::endl;
    std::cout << "Цифр: " << count;

    return 0;
}