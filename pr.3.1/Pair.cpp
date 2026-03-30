#include "Pair.h"

void Pair::validate(double val) const {
    // Перевірка на нескінченність або нечислові значення (NaN)
    if (std::isnan(val) || std::isinf(val)) {
        cout << "\n[КРИТИЧНА ПОМИЛКА] Введено недопустиме значення! Роботу завершено." << endl;
        exit(1); 
    }
}

Pair::Pair(double f, double s) {
    setFirst(f);
    setSecond(s);
}

Pair::Pair(const Pair& r) : first(r.first), second(r.second) {}

void Pair::setFirst(double f) {
    validate(f);
    first = f;
}

void Pair::setSecond(double s) {
    validate(s);
    second = s;
}

double Pair::multiplyFields() const {
    return first * second;
}

Pair operator+(const Pair& l, const Pair& r) {
    return Pair(l.first + r.first, l.second + r.second);
}

Pair::operator string() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}

ostream& operator<<(ostream& out, const Pair& obj) {
    out << string(obj);
    return out;
}

istream& operator>>(istream& in, Pair& obj) {
    double f, s;
    cout << "Введіть перше число: "; in >> f;
    cout << "Введіть друге число: "; in >> s;
    obj.setFirst(f);
    obj.setSecond(s);
    return in;
}