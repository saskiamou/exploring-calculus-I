#pragma once

#include "Topic.h"

class Derivatives : public Topic {
public:
    char x, y;
    // initialize values passed to constructor to arguments
    Derivatives(char x, char y) : x(x), y(y) {};
    // override parent class virtual functions 
    void print() const override {
        cout << 'd' << x << ' ' << 'd' << y << '\n';
    };
    string name() const override {
        return "Derivatives";
    };
    string about() const override {
        return "The instantaneous rate of change of a function that is also known as the slope of the tangent line. ";
    };
};
