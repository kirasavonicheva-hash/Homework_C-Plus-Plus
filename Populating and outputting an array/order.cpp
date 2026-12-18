#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int NORM = 10; 

    int N;
    std::cout << "Сколько записей вносить (от 1 до 10): ";
    std::cin >> N;

    int stock[10];

    for (int i = 0; i < N; i++) {
        std::cin >> stock[i];
    }

    int sum = 0;

    for (int i = 0; i < N; i++) {
        std::cout << "Запись " << i + 1 << ": " << stock[i] << " ящ\n";
        sum += stock[i];
    }

    int minVal = stock[0]; 
    int minIdx = 0;        

    for (int i = 1; i < N; i++) {
        if (stock[i] < minVal) {
            minVal = stock[i];
            minIdx = i;
        }
    }

    int reorder = NORM - minVal;

    std::cout << "Итог: " << sum << " ящ\n";
    std::cout << "Минимум: " << minVal << " ящ (запись " << minIdx + 1 << ")\n";
    std::cout << "Доказ: " << reorder << " ящ\n";

    return 0;
}