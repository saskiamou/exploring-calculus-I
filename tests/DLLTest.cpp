#include "DLL.h"
#include "Limits.h"
#include <iostream>
using namespace std;


int main() {
    // object template test
    DLL<int> list;

    // append test
    list.append(5);
    list.append(8);

    // print test
    list.print();

    return 0;
}
/*compile
g++ -I .\include .\tests\DLLTest.cpp -o dll.exe
*/