#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
#include "fullname.h"
int FullName::len2(const char * obj){
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void FullName::dyncopy2(char * & des, const char * src){
    int length=len2(src);
    delete [] des;
    des = new char [length+1];
    for(int i{};i<length;i++)
    des[i]=src[i];
    des[length]='\0';

}
FullName::FullName(const char * _title,const char * _first,char _middle ,const char *_last,const char * _honour):TitleName(_title,_first,_middle,_last){  
    dyncopy2(honour,_honour);
}
FullName::FullName(const FullName & rhs):TitleName(rhs){
    dyncopy2(honour,rhs.honour);
}
void FullName::setHonour(const char * obj){
    dyncopy2(honour,obj);  
}
void FullName::print(){
    TitleName::print();
    cout<<" "<<honour<<" ";
}
FullName::~FullName(){
    delete [] honour;

}