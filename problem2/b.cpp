#include <iostream>
using namespace std;
#include "b.h"
B::B(const char * obj){
    dyncopy1(cptr, obj);
    
}
int B::len1(const char * obj)
{
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void B::dyncopy1(char * & des, const char * src)
{
    int size=len1(src);
    delete [] des;
     des=new char[size+1];
    for(int i{};i<size;i++)
      des[i]=src[i];

      des[size]='\0';
}
B::~B(){
    delete [] cptr;
}