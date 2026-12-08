#ifndef Fraction_H
#define Fraction_H
#include <iostream>
using namespace std;
class fraction{
    int *num{};
    int *den{};
    public:
    fraction();
    fraction(int, int);
    void setNumerator(int);
    void setDenominator(int);
    int getNumerator() const;
    int getDenominator() const;
    fraction operator=(const fraction &);
    fraction operator+(const fraction &) const;
    fraction operator-(const fraction &) const;
    fraction operator*(const fraction &) const;
    fraction operator/(const fraction &) const;
    fraction operator++(int);
    fraction& operator++();
    fraction operator--(int);
    fraction& operator--();
    bool operator< (const fraction &) const;
    bool operator> (const fraction &) const;
    bool operator<= (const fraction &) const;
    bool operator>= (const fraction &) const;
    bool operator== (const fraction &) const;
    bool operator!= (const fraction &) const;
    void print();
    ~fraction();
};

ostream& operator<< (ostream& os, const fraction &);
istream& operator>> (istream& is, const fraction &);
#endif