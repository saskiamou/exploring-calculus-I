#include <cmath>
#include <autodiff/forward/dual.hpp> // autodiff lib 

// include classes
#include "Limits.h"
#include "Derivatives.h"
#include "RelatedRates.h"
#include "Integrals.h"

class Math {
    /** different typenames of templates of classes  
    pointers to each class, switching types
    */
// protected:
    // type determined at compile time
    int x, y, z;
    dual dX, dY, dZ;
    dual calculateDerivative(int x, int y, int z) {};
    string displayAnswer(){};
};
    #endif