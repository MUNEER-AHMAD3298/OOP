#ifndef _FRACTION_
#define _FRACTION_
#include <iostream>
using namespace std;
template <typename T>
class fraction{
    private:
    T num{};
    T den{1};
    public:
    T getNumerator()const;
    T getDenominator()const;
    void setNumerator(T _num);
    void setDenominator(T _den);
    fraction();
    fraction(T _num,T _den);
    fraction(fraction<T> &rhs);
    void print();
    fraction<T> add(fraction<T> & rhs);
    fraction<T> minus(fraction<T> & rhs);
    fraction<T> multiply(fraction<T> & rhs);
    fraction<T> divide(fraction<T> & rhs);

};
template <typename T>
ostream& operator<<(ostream & os,const fraction<T> &rhs);
#endif

 
    template <typename T>
    T fraction<T>::getNumerator()const{
    return num;
    }
    template <typename T>
    T fraction<T>::getDenominator()const{
    return den;
    }
    template <typename T>
    void fraction<T>::setNumerator(T _num){
        num=_num;
    }
    template <typename T>
    fraction<T>::fraction(){
        num={0};
        den={1};
    }
    template <typename T>
    fraction<T>::fraction(T _num,T _den){
        num=_num;
        if(_den!=0)
        den=_den;
        else
        den=1;

    }
    template <typename T>
    fraction<T>::fraction(fraction<T> &rhs){
        num=rhs.num;
         if(rhs.den!=0)
        den=rhs.den;
        else
        den=1;

    }
    template <typename T>
    void fraction<T>::setDenominator(T _den){
         if(_den!=0)
        den=_den;
        else
        den=1;
    }
    template <typename T>
    void fraction<T>::print(){
        cout<<num<<"/"<<den<<endl;
    }
    template <typename T>
    fraction<T> fraction<T>::add(fraction<T> & rhs){
     fraction<T> result;
     result.setNumerator((getNumerator()*rhs.getDenominator())+(getDenominator()*rhs.getNumerator()));
     result.setDenominator(getDenominator()*rhs.getDenominator());
     return result;
    }
    template <typename T>
    fraction<T> fraction<T>::minus(fraction<T> & rhs){
      fraction<T> result;
     result.setNumerator((getNumerator()*rhs.getDenominator())-(getDenominator()*rhs.getNumerator()));
     result.setDenominator(getDenominator()*rhs.getDenominator());
     return result;

    }
    template <typename T>
    fraction<T> fraction<T>::multiply(fraction<T> & rhs){
       fraction<T> result;
     result.setNumerator((getNumerator()*rhs.getNumerator()));
     result.setDenominator(getDenominator()*rhs.getDenominator());
     return result;

    }
    template <typename T>
    fraction<T> fraction<T>::divide(fraction<T> & rhs){
         fraction<T> result;
     result.setNumerator((getNumerator()*rhs.getDenominator()));
     result.setDenominator(getDenominator()*rhs.getNumerator());
     return result;

    }
    template <typename T>
    ostream& operator<<(ostream & os,const fraction<T> &rhs){
        os<<rhs.getNumerator()<<"/"<<rhs.getDenominator()<<endl;
        return os;
    }