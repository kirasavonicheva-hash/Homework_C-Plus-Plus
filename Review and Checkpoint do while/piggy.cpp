#include <iostream>
#include <windows.h>

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int Target = 0;
    int Contribution = 0;
    int PiggyBank = 0;

    std::cout << "Введите цель: ";
    std::cin >> Target;

    if (Target < 1) {
        std::cout << "Ошибка: цель должна быть не меньше 1\n";
        return 0;
    }

    do {
        std::cout << "Введите взнос: ";
        std::cin >> Contribution;
        if (Contribution < 1) {
            std::cout << "Взнос должен быть не меньше 1\n";
        }
    } while (Contribution < 1);

    int count = 0;
    while (PiggyBank < Target && count < 50) {
        PiggyBank += Contribution;
        count++;
    }

    if (PiggyBank < Target) {
        std::cout << "Цель недостижима: лимит 50 взносов исчерпан\n";
        std::cout << "Накоплено: " << PiggyBank << " руб\n";
        return 0;
    }

    int Overpayment = (PiggyBank > Target) ? (PiggyBank - Target) : 0;

    std::cout << "Взносов: " << count << "\n";
    std::cout << "В копилке: " << PiggyBank << " руб\n";
    std::cout << "Переплата: " << Overpayment << " руб\n";
    std::cout << (Overpayment == 0 ? "Статус: собрано точно" : "Статус: собрано с запасом") << "\n";

    return 0;
}
