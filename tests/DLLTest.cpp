#include "DLL.h"
#include "CalcLimits.h"
#include "Derivatives.h"
#include "RelatedRates.h"
#include "Optimization.h"
#include <iostream>


int main() {
    // object template test
    
    /*
    DLL<int> list;
    */

        // append test
    
    /*
    list.append(5);
    list.append(8);
    */

        // print test
    // list.print();

    // append limits to DLL list test 
    
    /*
    DLL<CalcLimits> list1;
    CalcLimits l(1, 5);
    std::cout << l.a << ' ' << l.b << ' ' << '\n';
    list1.append(l);
    list1.print();
    */
 

    // append multiple topics to DLL 
    
    /*
    */
    

    CalcLimits lim(1, 5);
    Derivatives der('x', 'y');
    RelatedRates rate(1, 5);
    Optimization opt(1, 5);

    DLL<Topic*> list2;
    // appending address to topic obj
    list2.append(&lim);
    list2.append(&der);
    list2.append(&rate);
    list2.append(&opt);
        // print class name (virtual function) 
    list2.print();
    

    return 0;
}
/*compile
g++ -I .\include .\tests\DLLTest.cpp -o dll.exe
*/