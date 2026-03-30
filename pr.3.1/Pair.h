#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <cmath>

using namespace std;

class Pair {
private:
    double first;
    double second;

    void validate(double val) const;

public:
    Pair(double f = 0.0, double s = 0.0);
    Pair(const Pair& r);
    virtual ~Pair() = default;

    double getFirst() const { return first; }
    double getSecond() const { return second; }

    void setFirst(double f);
    void setSecond(double s);

    double multiplyFields() const;

    friend Pair operator+(const Pair& l, const Pair& r);

    virtual operator string() const;

    friend ostream& operator<<(ostream& out, const Pair& obj);
    friend istream& operator>>(istream& in, Pair& obj);
};