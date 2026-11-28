#pragma once

#include <cmath>
#include <autodiff/forward/dual.hpp>
 // autodiff lib 

template <typename T>
class Calc {
    /** different typenames of templates of classes  
    pointers to each class, switching types
    */
// protected:
    // common variables used for all classes/topics
    int x, y, z;
    dual dX, dY, dZ;
    dual calculateDervative(int x, int y, int z) {};
    generateQuestions(){};
    string displayAnswer(){};
};
#endif