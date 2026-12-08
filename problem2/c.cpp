#include <iostream>
using namespace std;
#include "c.h"
#include "a.h"
#include "b.h"
C::C(const char * obj,const char * obj1,const char * obj2): A(obj), B(obj1){
    
    dyncopy2(cptr, obj2);   
}
int C::len2(const char * obj)
{
    int count{};
    while(obj[count]!='\0')
    count++;

    return count;
}
void C::dyncopy2(char * & des, const char * src)
{
    int size=len2(src);
    delete [] des;
     des=new char[size+1];
    for(int i{};i<size;i++)
      des[i]=src[i];

      des[size]='\0';
}
void C::print(){
    B::print();
    A::print();
    cout<<"cptr C = "<<cptr<<endl;

}
C::~C(){
    delete [] cptr;
}