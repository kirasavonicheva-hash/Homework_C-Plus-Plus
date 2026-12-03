#include <iostream>
#include <windows.h>

void total(int a, int b, int c, int& s) {
    int shift_sum = a + b + c;
    s += shift_sum; 
    std::cout << "Итог смены: " << shift_sum << "\n" << "Ответ: " << s << "\n"; 
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int s = 0; 

    total(120, 90, 95, s);   
    total(300, 300, 300, s); 

    std::cout << "Результат: " << s;
    
    return 0;
}
