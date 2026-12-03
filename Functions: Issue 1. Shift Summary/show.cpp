#include <iostream>
#include <windows.h>

void showStock(int den, int ostatok){
    std::cout << "День: " << den << "\n" << "Остаток: " << ostatok << "\n";
   }

int main() 
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int rest = 120; 
    
    showStock(1, 120);
    showStock(3, 95);
    showStock(5, 40);

    std::cout << "\n";

    showStock(1, 120);
    showStock(2, 90);
    showStock(3, 95);
    showStock(5, 40);

    std::cout << "\n";

    showStock(1, rest);
    rest = 999;
    showStock(1, rest);
    
    return 0;
}
