#include <iostream>

int main()
{
    const int N = 5;
    int rest[N] = {12, 9, 14, 7, 11};

    std::cout << "1) ";
    for (int i = 0; i < N; i++)
    {
        std::cout << rest[0] << " "; //Вместо индекса i указан 0, поэтому 5 раз выводится первый элемент 12
    }
    std::cout << std::endl;

    int plan[N];
    for (int i = 0; i < N; i++)
    {
        plan[i] = i * 10; //На первом шаге индекс i равен 0, поэтому 0 * 10 даёт 0 в начале плана
    }
    std::cout << "2) ";
    for (int i = 0; i < N; i++)
    {
        std::cout << plan[i] << " ";
    }
    std::cout << std::endl;

    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        sum = rest[i]; //Вместо += стоит =, поэтому сумма не копится, а перезаписывается последним элементом 11
    }
    std::cout << "3) " << sum << std::endl;

    std::cout << "4) ";
    for (int k = 0; k < N; k++)
    {
        std::cout << rest[k] << " ";
        k++; //К увеличивается и здесь, и в заголовке цикла шаг становится равен 2, нечётные индексы пропускаются
    }
    std::cout << std::endl;
    return 0;
}
