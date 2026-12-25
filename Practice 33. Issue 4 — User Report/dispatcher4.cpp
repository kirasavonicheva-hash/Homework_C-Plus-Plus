#include <iostream>
#include <windows.h>

using namespace std;

void show(int stock) {
    cout << "Stock " << stock << endl;
}

void show(const int a[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << (i + 1) << " " << a[i] << endl;
    }
}

int countLow(const int a[], int n, int limit = 5) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] < limit) {
            ++count;
        }
    }
    return count;
}

int firstLow(const int a[], int n, int limit = 5) {
    for (int i = 0; i < n; ++i) {
        if (a[i] < limit) {
            return i;
        }
    }
    return -1;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    const int N = 4;
    int a[N];
    int userLimit;

    for (int i = 0; i < N; ++i) {
        cin >> a[i];
    }
    cin >> userLimit;

    show(a, N);

    cout << countLow(a, N) << " " << countLow(a, N, userLimit) << endl;

    int index = firstLow(a, N, userLimit);
    if (index != -1) {
        show(a[index]);
    } else {
        cout << "NONE" << endl;
    }

    return 0;
}
