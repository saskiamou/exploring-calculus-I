#include <cmath>
#include <autodiff/forward/dual.hpp> // autodiff lib 

class Math {
    /** different typenames of templates of classes  
    pointers to each class, switching types
    */
// protected:
    // common variables used for all classes/topics
    int x, y, z;
    dual dX, dY, dZ;
    dual calculateDerivative(int x, int y, int z) {};
    string displayAnswer(){};
};
    #endif