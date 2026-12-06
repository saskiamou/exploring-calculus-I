#include <iostream>
#include "CalcLimits.h"

int main() {
    int a = 1;
    int b = 5;
    
    CalcLimits l(a, b);
    l.print();
    cout << l.name();

    return 0;
}

/*compile
g++ -I .\include .\src\CalcLimits.cpp -o lim.exe
*/