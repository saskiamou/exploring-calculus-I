#pragma once

#include "Topic.h"

class RelatedRates : public Topic {
public:
    int a, b;
    RelatedRates(int a, int b) : a(a), b(b){};
    void print() const override {
        cout << (a + b) << '\n';
    };
    string name() const override {
        return "Related Rates";
    };
};
/* double x, y, t; //base, height, time
double hypotenuse;
double d_dx;
double ladderHeight(double t);
*/