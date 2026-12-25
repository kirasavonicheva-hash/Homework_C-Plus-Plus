#include <iostream>

int total(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}

double average(const int arr[], int n) {
    return static_cast<double>(total(arr, n)) / n;
}

int firstLow(const int arr[], int n, int threshold) {
    for (int i = 0; i < n; ++i) {
        if (arr[i] < threshold) {
            return i;
        }
    }
    return -1;
}

int countLow(const int arr[], int n, int threshold) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] < threshold) {
            ++count;
        }
    }
    return count;
}

void printReport(const int arr[], int n, int threshold) {
    if (n == 0) {
        std::cout << "EMPTY\n";
        return;
    }

    int sum = total(arr, n);
    double avg = average(arr, n);
    int firstIdx = firstLow(arr, n, threshold);
    int lowDays = countLow(arr, n, threshold);

    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Среднее: " << avg << "\n";

    if (firstIdx >= 0) {
        std::cout << "Первый день ниже порога: " << (firstIdx + 1)
                  << " (остаток: " << arr[firstIdx] << ")\n";
    } else {
        std::cout << "Первый день ниже порога: NONE\n";
    }
    std::cout << "Всего дней ниже порога: " << lowDays << "\n";
}

int main() {
    const int MAX_SIZE = 7;
    const int THRESHOLD = 5;
    int stock[MAX_SIZE];

    int n;
    if (!(std::cin >> n)) {
        return 0;
    }
    if (n < 0 || n > MAX_SIZE) {
        std::cout << "SIZE ERROR\n";
        return 0;
    }

    for (int i = 0; i < n; ++i) {
        std::cin >> stock[i];
    }

    printReport(stock, n, THRESHOLD);

    std::cout << "\n--- Тест неполной длины ---\n";
    int testStock[MAX_SIZE] = {8, 6, 9, 1, 1, 1, 1};
    
    std::cout << "Длина 3:\n";
    printReport(testStock, 3, THRESHOLD);
    
    std::cout << "\nДлина 7:\n";
    printReport(testStock, 7, THRESHOLD);

    return 0;
}
