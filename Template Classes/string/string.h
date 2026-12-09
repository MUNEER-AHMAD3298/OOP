#ifndef _STRING_
#define _STRING_
#include <iostream>
using namespace std;
template <typename T>
class String{
    private:
    T * str{};
    int length{};
    int len(const T * obj);
    void dyncopy(T*& des, const T * src);
    public:
    String();
    String(const T * obj);
    T* getstring()const;
    String(const String<T> & obj);
    String<T>& operator=(const String<T> & rhs);
    String<T> operator+(const String<T> & rhs);
    String<T>& operator=(const T * rhs);
    String<T> operator+(const T * rhs);
    void setstring(const T*);
    ~String();
};
template <typename T>
ostream& operator<<(ostream & os,const String<T> & rhs);
template <typename T>
istream& operator>>(istream & is, String<T> & rhs);
#endif


template <typename T>
String<T>::String(){}
template <typename T>
String<T>::String(const T * obj){
    this->setstring(obj);
}
template <typename T>
T * String<T>::getstring()const{
  return str;
}
template <typename T>
String<T>::String(const String<T> & rhs){
    dyncopy(str,rhs.str);
    length=rhs.length;
    
}
template <typename T>
void String<T>::setstring(const T* obj){
   dyncopy(str,obj);
   length=len(str);
}
template <typename T>
int String<T>::len(const T * obj){
    int count{};
    while(obj[count]!='\0'){
        count++;
    }
   return count;
}
template <typename T>
void String<T>::dyncopy(T*& des, const T * src){
    int _len=len(src);
    delete[]des;

    des=new T[_len+1];
    for(int i=0;i<_len;i++)
    {
        des[i]=src[i];
    }

    des[_len] = '\0';
    
    
}
template <typename T>
String<T>::~String(){
    delete [] str;
}
template <typename T>
String<T>& String<T>::operator=(const String<T> & rhs){
    if(this!=&rhs){
     dyncopy(str,rhs.str);
     length=rhs.length;
    }
    return *this;
}
template <typename T>
String<T>& String<T>::operator=(const T * rhs){
    
    dyncopy(str,rhs);
    length=len(rhs);

    return *this;

}
template <typename T>
String<T> String<T>::operator+(const String<T> & rhs){
    
    T * temp=new T [length+rhs.length+1];
    int index{};
    while(str[index]!='\0'){
        temp[index]=str[index];
        index++;
    }
    for(int i{};i<rhs.length;i++)
    {
        temp[index]=rhs.str[i];
        index++;
    }
    temp[index]='\0';
    return temp;
}
template <typename T>
String<T> String<T>::operator+(const T * rhs){
    T * temp=new T [length+len(rhs)+1];
    int index{};
    while(str[index]!='\0'){
        temp[index]=str[index];
        index++;
    }
    for(int i{};i<len(rhs);i++)
    {
        temp[index]=rhs[i];
        index++;
    }
    temp[index]='\0';
    return temp;
}
template <typename T>
ostream& operator<<(ostream & os,const String<T> & rhs){
    os<<rhs.getstring();
    return os;
}
template <typename T>
istream& operator>>(istream & is, String<T> & rhs){
    T temp [100];
    is>>temp;
    rhs.setstring(temp);
    return is;
}