#include "RelatedRates.h"

int main() {
    RelatedRates r(1, 5);
    r.print();

    return 0;
}

/* compile
g++ -I .\include .\tests\RatesTest.cpp -o rates.exe
*/