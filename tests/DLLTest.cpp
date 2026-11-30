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
    // list.print();

    // append limits to DLL list test 
    DLL<Limits> list1;
    Limits l(1, 5);
    std::cout << l.a << ' ' << l.b << ' ' << '\n';
    list1.append(l);
    list1.print();
 

    return 0;
}
/*compile
g++ -I .\include .\tests\DLLTest.cpp -o dll.exe
*/

// append limits test compile
/*g++ -I .\include .\tests\DLLTest.cpp -o dll.exe
*/