#ifndef _FRACTION_H
#define _FRACTION_H
class fraction{
    private:
    int num{};
    int den{1};
    public:
    int getnum()const;
    int getden()const;
    void setnum(int _num);
    void setden(int _den);
    fraction();
    fraction(int,int);
    void print()const;
    fraction add(fraction &rhs);
    fraction minus(fraction &rhs);
    fraction multiply(fraction &rhs);
    fraction divide(fraction &rhs);


};
#endif