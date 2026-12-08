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
    char * tempfirst=new char [len(_first)+1];
    char * templast=new char [len(_last)+1];
    dyncopy(tempfirst,_first);
    dyncopy(templast,_last);
    first=tempfirst;
    last=templast;
    middle=_middle;
 }
  Name::Name(const Name & rhs){
    delete [] first;
    delete [] last;
    first=new char [len(rhs.first)+1];
    last=new char [len(rhs.last)+1];
    dyncopy(first,rhs.first);
    dyncopy(last,rhs.last);
    middle=rhs.middle;

    }
    void Name::print(){
        cout<<first<<" "<<middle<<" "<<last<<endl;
    }
    Name& Name::operator=(const Name & rhs){
        if(this!=&rhs){
        delete [] first;
        delete [] last;
        first=new char [len(rhs.first)+1];
        last=new char [len(rhs.last)+1];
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
