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
};