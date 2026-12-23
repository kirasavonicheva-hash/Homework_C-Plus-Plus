#include <iostream>
#include <windows.h>

int main()
{

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int DAYS = 7;                 
    int stock[DAYS] = {120, 90, 95, 60, 40, 75, 110};

    std::cout << "Диспетчер склада" << std::endl;
    bool work = true; 
    do
    {
        std::cout << std::endl;
        std::cout << "1 - журнал остатков" << std::endl;
        std::cout << "2 - заполнение недели" << std::endl;
        std::cout << "3 - пик недели" << std::endl;
        std::cout << "4 - статистика" << std::endl;
        std::cout << "5 - сдвиг недели" << std::endl;
        std::cout << "0 - выход" << std::endl;
        std::cout << "Команда: ";
        int cmd;
        std::cin >> cmd;

    switch (cmd)
        {
        case 1:
        {
            std::cout << "Журнал остатков" << std::endl;
            for (int i = 0; i < DAYS; i = i + 1)
            {
                std::cout << "День " << i + 1 << ": " << stock[i] << std::endl;
            }
            break;
        }
        case 2:
        {
            std::cout << "Введите 7 остатков:" << std::endl;
            for (int i = 0; i < DAYS; i = i + 1)
            {
                std::cout << "День " << i + 1 << ": ";
                std::cin >> stock[i];
            }
            break;
        }
        case 3:
        {
            int best = stock[0];  
            int bestDay = 1;      
            for (int i = 1; i < DAYS; i = i + 1)
            {
                if (stock[i] > best)
                {
                    best = stock[i];
                    bestDay = i + 1;
                }
            }
            std::cout << "Пик: " << best << " (день " << bestDay << ")" << std::endl;
            break;
        }
        case 4:
        {
            const int NORM = 80; 
            int sum = 0;           
            int low = 0;         
            for (int i = 0; i < DAYS; i = i + 1)
            {
                sum = sum + stock[i];
                if (stock[i] < NORM)
                {
                    low = low + 1;
                }
            }
            double avg = sum * 1.0 / DAYS;
            std::cout << "Сумма: " << sum << std::endl;
            std::cout << "Среднее: " << avg << std::endl;
            std::cout << "Дней ниже нормы: " << low << std::endl;
            break;
        }
       case 5:
        {
            int first = stock[0];   
            for (int i = 0; i < DAYS - 1; i = i + 1)
            {
                stock[i] = stock[i + 1]; 
            }
            stock[DAYS - 1] = first;
            std::cout << "Неделя сдвинута на один день." << std::endl;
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
    std::cout << "Смена закрыта. До встречи!" << std::endl;
    return 0;
}