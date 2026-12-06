#pragma once

#include <iostream>
#include <string>
#include <cmath>

// #include <cmath>
// autodiff lib 
// #include <autodiff/forward/dual.hpp>

using namespace std;
class Topic { 
public:
    virtual ~Topic() = default;
    virtual void print() const = 0;
    virtual string name() const = 0;
    virtual string about() const = 0;
};

/** different typenames of templates of classes  
pointers to each class, switching types
*/
// protected:
// common variables used for all classes/topics
/*int x, y, z;
dual dX, dY, dZ;
dual calculateDervative(int x, int y, int z) {};
generateQuestions(){};
string displayAnswer(){};
*/