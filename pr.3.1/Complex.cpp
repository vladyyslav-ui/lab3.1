#include "Complex.h"

Complex::Complex(double r, double i) : Pair(r, i) {}

Complex::Complex(const Complex& c) : Pair(c) {}

Complex operator*(const Complex& l, const Complex& r) {
    double a = l.getFirst();
    double b = l.getSecond();
    double c = r.getFirst();
    double d = r.getSecond();

    return Complex((a * c) - (b * d), (a * d) + (b * c));
}

Complex operator-(const Complex& l, const Complex& r) {
    return Complex(l.getFirst() - r.getFirst(), l.getSecond() - r.getSecond());
}

Complex::operator string() const {
    stringstream ss;
    ss << getFirst();
    if (getSecond() >= 0) {
        ss << " + " << getSecond() << "i";
    }
    else {
        ss << " - " << -getSecond() << "i";
    }
    return ss.str();
}

ostream& operator<<(ostream& out, const Complex& obj) {
    out << string(obj);
    return out;
}

istream& operator>>(istream& in, Complex& obj) {
    double r, i;
    cout << "Дійсна частина (a): "; in >> r;
    cout << "Уявна частина (b): "; in >> i;
    obj.setFirst(r);
    obj.setSecond(i);
    return in;
}