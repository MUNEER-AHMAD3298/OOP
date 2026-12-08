#include "string.h"
#include <iostream>
using namespace std;
char * String::dynamicCopy(char * des,const char * src){
    if(src==nullptr) {
        char * t = new char[1];
        t[0]='\0';
        des=t;
        return t;
    }
    delete[] des;
    int len = length(src);
    char * temp = new char[len+1];
    for(int i=0;i<len;i++){
        temp[i]=src[i];
    }
    temp[len] = '\0';
    des=temp;
    return des;
}
String::String( const char * _string){
    int size=length(_string);
    str=new char[size+1];
    str = dynamicCopy(str,_string);
}

String::String(const String & st){
    str = dynamicCopy(str,st.str);

}
int String::length(const char * s)const{
    int count{};
    while(s[count]!='\0')
    count++;
    return count;
}


char * String::getString() const{
    return str;
}

ostream & operator<<(ostream & os, const String & _string){ 
    if (_string.getString() != nullptr) {
        os << _string.getString(); 
    }
    return os; 
}
String::~String(){
    delete [] str;
}