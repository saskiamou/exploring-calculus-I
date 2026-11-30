#include "DLL.h"
#include <iostream>
using namespace std;


int main() {
    DLL<int> list;
    list.append(5);
    list.append(8);
    list.print();

    return 0;
}
/*compile
g++ -I .\include .\tests\DLLTest.cpp -o dll.exe
*/