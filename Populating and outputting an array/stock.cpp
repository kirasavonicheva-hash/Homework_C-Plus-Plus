#include <iostream>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int N = 5;
    int stock[N] = {12, 9, 14, 7, 11};
    int sum = 0; 

    for (int i = 0; i < N; i++) {
        std::cout << "День " << i + 1 << ": " << stock[i] << " ящ\n";
        sum += stock[i]; 
    }

    std::cout << "ЗА СМЕНУ: " << sum << " ящ\n";

    return 0;
}