#include <iostream>
#include "CalcLimits.h"

int main() {

    // test initializing a limit object
    int a = 1;
    int b = 5;
    // cout << Limits<int>::printLim(a, b);
    
    CalcLimits l(a, b);
    l.print();
    cout << l.name();


    return 0;
}

/*compile
g++ -I .\include .\tests\LimitsTest.cpp -o lim.exe
*/