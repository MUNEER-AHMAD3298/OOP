#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
int TitleName::len(const char * obj){
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void TitleName::dyncopy(char * & des, const char * src){
    int length=len(src);
    delete [] des;
    des = new char [length+1];
    for(int i{};i<length;i++)
    des[i]=src[i];
    des[length]='\0';

}
TitleName::TitleName(const char * _title,const char * _first,char _middle ,const char *_last):Name(_first,_middle,_last){
    char * temp= new char[len(_title)+1];
    dyncopy(temp,_title);
    delete[] title;
    title=temp;

}
TitleName::TitleName(const TitleName & rhs):Name(rhs){
    delete [] title;
    title= new char[len(rhs.title)+1];
    dyncopy(title,rhs.title);

}
void setTitle(const char * obj){

    char * temp= new char[len(obj)+1];
    dyncopy(temp,obj);
    delete[] title;
    title=temp;
}
void print(){
    cout<<title<<" ";
    Name::this.print();

}








TitleName::~TitleName(){
    delete [] title;

}