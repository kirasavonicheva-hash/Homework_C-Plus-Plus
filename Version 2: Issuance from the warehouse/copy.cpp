#include <iostream>
#include <windows.h>

using namespace std;

void demo(int stock, int count) {
    stock -= count;
    std::cout << stock << "\t\t";
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int boxes = 18;

    std::cout << "Вызов\tВнутри\t\tВ main\n";

    std::cout << "1\t";
    demo(boxes, 4);
    std::cout << boxes << "\n";

    std::cout << "2\t";
    demo(boxes, 4);
    std::cout << boxes << "\n";

    return 0;
}
