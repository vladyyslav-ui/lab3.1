#pragma once
#include "Pair.h"

class Complex : public Pair {
public:
    Complex(double r = 0.0, double i = 0.0);
    Complex(const Complex& c);

    friend Complex operator*(const Complex& l, const Complex& r);
    friend Complex operator-(const Complex& l, const Complex& r);

    operator string() const override;

    friend ostream& operator<<(ostream& out, const Complex& obj);
    friend istream& operator>>(istream& in, Complex& obj);
};