#include <iostream>
#include <windows.h>
 
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
const int N = 5;
    int plan[N];
    for (int i = 0; i < N; i++)
    {
        plan[i] = (i + 1) * 10;                               //Нужно i увеличить на 1
    }
    for (int i = 0; i < N; i++)
    {
        std::cout << "План " << i + 1 << ": " << plan[i] << " ящ" << std::endl;
    }
    return 0;
}
