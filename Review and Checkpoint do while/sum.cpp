#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int n;
    std::cout << "Введите n: ";
    std::cin >> n;
 
    int sum = 0;
 
    for (int i = 1; i <= n; i++)                      //Изначально For а надо for
    {
        sum += i;                                     //Вместо n нужно i
    }
 
    std::cout << "Сумма чисел от 1 до " << n << ": " << sum << std::endl;
    return 0;

}
