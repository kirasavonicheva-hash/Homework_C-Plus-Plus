#include <iostream>
#include <windows.h>

bool isEnough(int boxes, int norm) {
    return boxes >= norm;
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int boxes;
    int norm = 80;
    std::cout << "Остаток: ";
    std::cin >> boxes;

    if (isEnough(boxes, norm)) {
    std::cout << "Норма выполнена\n";
    } else {
    std::cout << "Мало: не хватает " << (norm - boxes) << "\n";
    }
    
    return 0;
}
