#pragma once

#include "Topic.h"

class Optimization : public Topic {
public: 
    int x, y;
    Optimization(int x, int y) : x(x), y(y) {};
    void print() const override {
        cout << (x * y) << '\n';
    };
    string name() const override {
        return "Optimization";
    };
    string about() const override {
        return "The process of finding the maximum or minimum values of a function to determine the critical points. ";
    };
};