#include <iostream>
#include "Limits.h"

int main() {
    int a = 1;
    int b = 5;
    // cout << Limits<int>::printLim(a, b);
    
    Limits l;
    l.printLim(1, 5);

    return 0;
}

/*compile
g++ -I .\include .\tests\LimitsTest.cpp -o lim.exe
*/