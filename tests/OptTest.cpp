#include "Optimization.h" 

int main() {
    int x = 4;
    int y = 5;

    Optimization o(x, y);
    o.print();
    o.name();
    
    return 0;
}

/*compile
g++ -I .\include .\tests\OptTest.cpp -o opt.exe
*/