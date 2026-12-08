#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
#include "fullname.h"
int FullName::len(const char * obj){
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void FullName::dyncopy(char * & des, const char * src){
    int length=len(src);
    delete [] des;
    des = new char [length+1];
    for(int i{};i<length;i++)
    des[i]=src[i];
    des[length]='\0';

}
FullName::FullName(const char * _title,const char * _first,char _middle ,const char *_last,const char * _honour):TitleName(_title,_first,_middle,_last){
    char * temp= new char[len(_honour)+1];
    dyncopy(temp,_honour);
    delete[] honour;
    honour=temp;

}
FullName::FullName(const FullName & rhs):TitleName(rhs){
    delete [] honour;
    honour= new char[len(rhs.honour)+1];
    dyncopy(honour,rhs.honour);

}
void sethonour(const char * obj){

    char * temp= new char[len(obj)+1];
    dyncopy(temp,obj);
    delete[] honour;
    honour=temp;
}
void print(){
    cout<<honour<<" ";
    TitleName::print();

}

FullName::~FullName(){
    delete [] honour;

}