#include <iostream>

int main()
{
    int stock[7] = {120, 90, 95, 60, 40, 75, 110};
    int cmd;
    const int N = 7;
    bool work = true;

    std::cout << "Диспетчер склада" << std::endl;

    do
    {
        std::cout << std::endl;
        std::cout << "1 журнал" << std::endl;
        std::cout <<" 2 новый день" << std::endl;
        std::cout << "3 развернуть" << std::endl;
        std::cout << "4 неделя со дня k" << std::endl;
        std::cout << "0 выход" << std::endl;
        std::cout << "Команда: ";
        std::cin >> cmd;

        switch (cmd)
        {
        case 1:
        {
            for (int i = 0; i < N; i++)
            {
                std::cout << "День " << i + 1 << ": " << stock[i] << std::endl;
            }
            break;
        }
        case 2:
        {
            for (int i = 0; i <= N - 2; i++)
            {
                stock[i] = stock[i + 1];
            }
            std::cout << "Остаток нового дня: ";
            std::cin >> stock[N - 1];
            break;
        }
        case 3:
        {
            int left = 0;
            int right = N - 1;
            while (left < right)
            {
                int temp = stock[left];
                stock[left] = stock[right];
                stock[right] = temp;
                left++;
                right--;
            }
            break;
        }
        case 4:
        {
            std::cout << "С какого дня показать неделю (1-7): ";
            int day;
            std::cin >> day;

            if (day < 1 || day > N)
            {
                std::cout << "Нет такого дня" << std::endl;
            }
            else
            {
                int k = day - 1;
                for (int step = 0; step < k; step++)
                {
                    int temp = stock[0];
                    for (int i = 0; i <= N - 2; i++)
                    {
                        stock[i] = stock[i + 1];
                    }
                    stock[N - 1] = temp;
                }
            }
            break;
        }
        case 0:
            work = false;
            break;
        default:
            std::cout << "Нет такой команды" << std::endl;
            break;
        }
    } while (work);

    std::cout << "Смена закрыта" << std::endl;
    return 0;
}