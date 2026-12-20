#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int N = 7;
    int stock[7] = {120, 90, 95, 60, 40, 75, 110};

    std::cout << "До реверса:" << std::endl;
    for (int i = 0; i < N; i++) {
        std::cout << "День " << (i + 1) << ": " << stock[i] << std::endl;
    }

    int left = 0;
    int right = N - 1;

    while (left < right) {
        int temp = stock[left];
        stock[left] = stock[right];
        stock[right] = temp;

        left += 1;
        right -= 1;
    }

    std::cout << "После реверса:" << std::endl;
    for (int i = 0; i < N; i++) {
        std::cout << "День " << (i + 1) << ": " << stock[i] << std::endl;
    }

    return 0;
}

