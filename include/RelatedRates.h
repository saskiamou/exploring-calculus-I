#pragma once

#include <cmath>
#include <iostream>
#include "Topic.h"

class RelatedRates : public Topic {
public:
    int a, b;
    RelatedRates(int a, int b) : a(a), b(b){};
    void print() const override {
        std::cout << (a + b) << '\n';
    };
    std::string name() const override {
        return "Related Rates";
    };
};
/* double x, y, t; //base, height, time
double hypotenuse;
double d_dx;
double ladderHeight(double t);
*/