#include <iostream>
using namespace std;
#include "name.h"
int Name::len(const char * obj){
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void Name::dyncopy(char * & des, const char * src){
    int length=len(src);
    delete [] des;
    des = new char [length+1];
    for(int i{};i<length;i++)
    des[i]=src[i];
    des[length]='\0';

}
 Name::Name(const char * _first,char _middle ,const char * _last){
    dyncopy(first,_first);
    dyncopy(last,_last);
    middle=_middle;
 }
  Name::Name(const Name & rhs){
    dyncopy(first,rhs.first);
    dyncopy(last,rhs.last);
    middle=rhs.middle;

    }
    void Name::print(){
        cout<<first<<" "<<middle<<" "<<last<<endl;
    }
    Name& Name::operator=(const Name & rhs){
        if(this!=&rhs){
        dyncopy(first,rhs.first);
        dyncopy(last,rhs.last);
        middle=rhs.middle;
        }
        return *this;

    }
    Name::~Name(){
        delete [] first;
        delete [] last;
    }
