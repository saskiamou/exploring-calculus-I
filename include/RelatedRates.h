#ifndef RELATEDRATES_H
#define RELATEDRATES_H

#include "Math.h"
#include <cmath>
#include <iostream>
#include <iomanip>

class RelatedRates : public Math {
public:
    double x, y, t; //base, height, time
    double hypotenuse;
    double d_dx;
    double ladderHeight(double t);
};
#endif