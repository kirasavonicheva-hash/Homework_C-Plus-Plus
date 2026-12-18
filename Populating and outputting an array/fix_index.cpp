#include <iostream>
#include <windows.h>
 
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int N = 5;
    int rest[N] = {12, 9, 14, 7, 11};
    for (int i = 0; i < N; i++)
    {
        std::cout << "День " << i + 1 << ": " << rest[i] << " ящ" << std::endl;   //В массиве использовался 0 индекс а нужно i
    }
    return 0;
}
