#pragma once

// #include <cmath>
// autodiff lib 
// #include <autodiff/forward/dual.hpp>

class Topic { 
public:
    virtual ~Topic() = default;
    virtual void print() const = 0;
    virtual std::string name() const = 0;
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