#include <iostream>
#include "fraction.h"
using namespace std;

fraction::fraction() {
    num = new int {0};
    den = new int {1};
}

fraction::fraction(int _num, int _den) {
    num = new int {_num};
    den = new int {_den};
}

void fraction::setNumerator(int _num) {
    num = new int {_num};
}

void fraction::setDenominator(int _den) {
    if (_den != 0)
        den = new int {_den};
    else
        den = new int {1};
}

int fraction::getNumerator() const {
    return *num;
}

int fraction::getDenominator() const {
    return *den;
}

void fraction::print() {
    cout << *num << "/" << *den << endl;
}

fraction fraction::operator=(const fraction &rhs) {
    *num = *rhs.num;
    *den = *rhs.den;
    return *this;
}

fraction fraction::operator+(const fraction &rhs) const {
    fraction result;
    *result.num = *num * (*rhs.den) + *den * (*rhs.num);
    *result.den = *den * (*rhs.den);
    return result;
}

fraction fraction::operator-(const fraction &rhs) const {
    fraction result;
    *result.num = *num * (*rhs.den) - *den * (*rhs.num);
    *result.den = *den * (*rhs.den);
    return result;
}

fraction fraction::operator*(const fraction &rhs) const {
    fraction result;
    *result.num = *num * (*rhs.num);
    *result.den = *den * (*rhs.den);
    return result;
}

fraction fraction::operator/(const fraction &rhs) const {
    fraction result;
    *result.num = *num * (*rhs.den);
    *result.den = *den * (*rhs.num);
    return result;
}

bool fraction::operator<(const fraction &rhs) const {
    return ((*num) * (*rhs.den) < (*den) * (*rhs.num)) ? true : false;
}

bool fraction::operator>(const fraction &rhs) const {
    return ((*num) * (*rhs.den) > (*den) * (*rhs.num)) ? true : false;
}

bool fraction::operator<=(const fraction &rhs) const {
    return ((*num) * (*rhs.den) <= (*den) * (*rhs.num)) ? true : false;
}

bool fraction::operator>=(const fraction &rhs) const {
    return ((*num) * (*rhs.den) >= (*den) * (*rhs.num)) ? true : false;
}

bool fraction::operator==(const fraction &rhs) const {
    return ((*num) * (*rhs.den) == (*den) * (*rhs.num)) ? true : false;
}

bool fraction::operator!=(const fraction &rhs) const {
    return ((*num) * (*rhs.den) != (*den) * (*rhs.num)) ? true : false;
}

fraction& fraction::operator++() {
    *num += *den;
    return *this;
}

fraction fraction::operator++(int) {
    fraction temp = *this;
    ++(*this);
    return temp;
}

fraction& fraction::operator--() {
    *num -= *den;
    return *this;
}

fraction fraction::operator--(int) {
    fraction temp = *this;
    --(*this);
    return temp;
}

ostream& operator<<(ostream &os, const fraction &obj) {
    os << obj.getNumerator() << "/" << obj.getDenominator() << endl;
    return os;
}

istream& operator>>(istream &is, fraction &obj) {
    int _num{}, _den{}; char sign{};
    is >> _num >> sign >> _den;
    obj.setNumerator(_num);
    obj.setDenominator(_den);
    return is;
}

fraction::~fraction() {
    delete num;
    delete den;
}
