#include <iostream>
#include <windows.h>

using namespace std;

int preview(int stock, int count) {
    if (count > 0 && count <= stock) {
        return stock - count;
    }
    return -1;
}

bool issue(int& stock, int count) {
    int rest = preview(stock, count);

    if (rest < 0) {
        return false;
    }

    stock = rest;
    return true;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int stock = 18;
    int requests[] = {4, 18, 19, 0, -3};

    cout << "Тест preview:\n";
    for (int req : requests) {
        int forecast = preview(stock, req);
        cout << forecast << "\t" << stock << "\n";
    }

    cout << "\nТест issue - выдача 4 и затем 20:\n";
    cout << (issue(stock, 4) ? "Ок " : "Нет ") << stock << "\n";
    cout << (issue(stock, 20) ? "Ок " : "Нет ") << stock << "\n";

    return 0;
}
