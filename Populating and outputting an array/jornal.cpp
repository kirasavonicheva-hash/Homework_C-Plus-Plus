#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int N;

    std::cout << "Сколько записей вносить(от 1 до 10): " << std::endl;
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

    std::cout << "Итог: " << sum << " ящ\n";

    return 0;

}