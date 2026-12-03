#include <iostream>
#include <windows.h>

void printHeader(){
    std::cout << "Диспетчер склада" ;
   }

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printHeader();
    
    return 0;
    }
