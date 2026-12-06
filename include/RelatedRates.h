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
    string about() const override {
        return "Two or more equations that are related by an equation that change over time. It finds an unknown rate from known ones. ";
    };
};
/* double x, y, t; //base, height, time
double hypotenuse;
double d_dx;
double ladderHeight(double t);
*/