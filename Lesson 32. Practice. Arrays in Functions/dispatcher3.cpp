#include <iostream>

int fixNegative(int arr[], int n) {
    int fixes = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] < 0) {
            arr[i] = 0;
            ++fixes;
        }
    }
    return fixes;
}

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
    int firstPassFixes = fixNegative(stock, n);
    int secondPassFixes = fixNegative(stock, n);

    std::cout << "Исправлений при первом вызове: " << firstPassFixes << "\n";
    std::cout << "Исправлений при втором вызове: " << secondPassFixes << "\n";

    if (n == 0) {
        std::cout << "EMPTY\n";
        return 0;
    }

    std::cout << "Ряд:";
    for (int i = 0; i < n; ++i) {
        std::cout << " " << stock[i];
    }
    std::cout << "\n";

    int sum = total(stock, n);
    double avg = average(stock, n);
    int firstIdx = firstLow(stock, n, THRESHOLD);
    int lowDays = countLow(stock, n, THRESHOLD);

    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Среднее: " << avg << "\n";

    if (firstIdx >= 0) {
        std::cout << "Первый день ниже порога: " << (firstIdx + 1) << "\n";
    } else {
        std::cout << "Первый день ниже порога: NONE\n";
    }
    std::cout << "Всего дней ниже порога: " << lowDays << "\n";

    return 0;
}
