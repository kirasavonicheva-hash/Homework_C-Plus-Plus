#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int stock[7] = {120, 90, 95, 60, 40, 75, 110};
    const int NORM = 80;

    int maxVal = stock[0];
    int maxIdx = 0;
    int belowNorm = 0;

    for (int i = 0; i < 7; i++) {
        if (stock[i] > maxVal) {
            maxVal = stock[i];
            maxIdx = i;
        }

        if (stock[i] < NORM) {
            belowNorm++;
        }
    }

    std::cout << "Максимум: " << maxVal << " (день " << maxIdx + 1 << ")" << std::endl;
    std::cout << "Ниже нормы: " << belowNorm << std::endl;

    return 0;
}