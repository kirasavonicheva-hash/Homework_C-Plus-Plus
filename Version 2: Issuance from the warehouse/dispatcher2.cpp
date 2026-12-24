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

    int stock;
    if (!(cin >> stock)) return 0;

    int initial_stock = stock;
    int total_issued = 0;

    for (int i = 0; i < 5; ++i) {
        int request;
        cin >> request;

        if (issue(stock, request)) {
            total_issued += request;
            cout << request << " Ок " << stock << "\n";
        } else {
            cout << request << " Нет " << stock << "\n";
        }
    }

    cout << total_issued << " + " << stock << " = " << initial_stock << "\n";

    return 0;
}
