#include <iostream>
#include <windows.h>
 
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int N = 5;
    int rest[N] = {12, 9, 14, 7, 11};
    int sum = 0;
    for (int i = 0; i < N; i++)           //Вместо int i = 1 надо int i = 0
    {
        sum = sum + rest[i];
    }
    std::cout << "За смену: " << sum << " ящ" << std::endl;
    return 0;
}
