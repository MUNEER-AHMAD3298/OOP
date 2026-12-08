#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
int TitleName::len1(const char * obj){
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void TitleName::dyncopy1(char * & des, const char * src){
    int length=len1(src);
    delete [] des;
    des = new char [length+1];
    for(int i{};i<length;i++)
    des[i]=src[i];
    des[length]='\0';

}
TitleName::TitleName(const char * _title,const char * _first,char _middle ,const char *_last):Name(_first,_middle,_last){   
    dyncopy1(title,_title);
   
}
TitleName::TitleName(const TitleName & rhs):Name(rhs){
    dyncopy1(title,rhs.title);

}
void TitleName::setTitle(const char * obj){
    dyncopy1(title,obj);
}
void TitleName::print(){
    cout<<title<<" ";
    Name::print();

}

TitleName::~TitleName(){
    delete [] title;

}