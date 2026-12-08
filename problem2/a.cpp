#include <iostream>
using namespace std;
#include "a.h"
A::A(const char * obj){
    dyncopy(cptr, obj);   
}
int A::len(const char * obj)
{
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void A::dyncopy(char * &des, const char * src)
{
    int size=len(src);
    delete [] des;
    des=new char[size+1];
    for(int i{};i<size;i++)
      des[i]=src[i];

      des[size]='\0';
}
A::~A(){
    delete [] cptr;
}