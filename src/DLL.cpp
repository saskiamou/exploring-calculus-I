#include "DLL.h"
#include "CalcLimits.h"
#include "Derivatives.h"
#include "RelatedRates.h"
#include "Optimization.h"
#include <iostream>


int main() {
    
    CalcLimits lim(1, 5);
    Derivatives der('x', 'y');
    RelatedRates rate(1, 5);
    Optimization opt(1, 5);

    DLL<Topic*> list;

    list.append(&lim);
    list.append(&der);
    list.append(&rate);
    list.append(&opt);

    string topicName;
    cout << "Choose a Calculus Topic: " << endl;
    list.print();
    getline(cin, topicName);
    cout << list.search(topicName);

    return 0;
}
/*compile
g++ -I .\include .\src\DLL.cpp -o dll.exe
*/