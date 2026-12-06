#include "Derivatives.h"

int main() {
    char x = 'a';
    char y = 'b';

    Derivatives d(x, y);
    d.print();
    cout << d.name();

    return 0;
}

/*compile
g++ -I .\include .\src\Derivatives.cpp -o der.exe
*/