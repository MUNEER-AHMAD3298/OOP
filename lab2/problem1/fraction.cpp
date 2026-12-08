#include <iostream>
using namespace std;
#include "fraction.h"
int fraction::getnum()const{
    return num;
}
int fraction::getden()const{
    return den;
}
void fraction::setnum(int _num){
    num=_num;
}
void fraction::setden(int _den){
   den=_den;
}
fraction::fraction(){
    num={0};
    den={1};
}
fraction::fraction(int _num,int _den){
    num=_num;
    (_den!=0)?den=_den:den=1;
}

fraction fraction::add(fraction &rhs){
    fraction result;
result.num=(num*(rhs.den))+(den*rhs.num);
result.den=den*rhs.den;
return result;
}
fraction fraction::minus(fraction &rhs){
fraction result;
result.num=num*rhs.den-den*rhs.num;
result.den=den*rhs.den;
return result;
}
fraction fraction::multiply(fraction &rhs){
    fraction result;
result.num=num*rhs.num;
result.den=den*rhs.den;
return result;

}
fraction fraction::divide(fraction &rhs){
    fraction result;
result.num=num*rhs.den;
result.den=den*rhs.num;
return result;
}
void fraction::print()const{
    cout<<num<<"/"<<den<<endl;
}