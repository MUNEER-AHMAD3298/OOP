#include <iostream>
using namespace std;
#ifndef _DARRAY_
#define _DARRAY_
template <typename T>
class DArray{
    T *iptr{};
    int size{};
    int capacity{};
    public:
    DArray()=default;
    DArray(const DArray<T>& );
    void push_back(T);
    int getsize()const;
    int getcapacity()const;
    T& operator[](int);
    T operator[](int)const;
    DArray<T>& operator+=(T);
    DArray<T>& operator=(const DArray<T>& rhs);
    bool operator==(const DArray<T>& rhs);
    ~DArray();
};

template <typename T>
ostream& operator<<(ostream &os,const DArray<T> & rhs);
#endif
template <typename T>
 void DArray<T>::push_back(T num){  
    if(size==capacity )
    {
      capacity = (capacity == 0) ? 1 : capacity * 2;
        T* temp=new T [capacity];
        for(int i{0};i<size;i++){
            temp[i]=iptr[i];
        }
        delete [] iptr;
    
        iptr=temp;
  
    }
       iptr[size]=num;
       size++;
 

 }
 template <typename T>
 int DArray<T>::getsize()const{
    return size;
 }
 template <typename T>
 int DArray<T>::getcapacity()const{
    return capacity;
}
template <typename T>
DArray<T>::DArray(const DArray<T> & rhs){
     size=rhs.getsize();
     capacity=rhs.getcapacity();
     iptr=new T[capacity];
     for(int i{};i<size;i++)
     {
     iptr[i]=rhs[i];
     }
 }
 template <typename T>
 T& DArray<T>::operator[](int num)
 {
   return iptr[num];
 }
 template <typename T>
 T DArray<T>::operator[](int num)const
 {
   return iptr[num];
 }
  template <typename T>
  bool DArray<T>::operator==(const DArray<T>& rhs){
    if(size<rhs.size||size>rhs.size)
    return false;
    else{
      for(int i{};i<size;i++)
      {
        if(iptr[i]!=rhs[i])
        return false;
      }
      return true;
    }


  }
  template <typename T>
  DArray<T>& DArray<T>::operator=(const DArray<T> & obj){
   if(this!=&obj){
      delete [] iptr;
     size=obj.getsize();
     capacity=obj.getcapacity();
     iptr=new T[capacity];
     for(int i{};i<size;i++)
     {
     iptr[i]=obj[i];
     }
    
   }
    return *this;
   
 }
 template <typename T>
 DArray<T>::~DArray(){
   delete [] iptr;
 }
 template <typename T>
  DArray<T>& DArray<T>::operator+=(T num){
    push_back(num);
    return *this;
  }
  template <typename T>
 ostream& operator<<(ostream& os,const DArray<T>& rhs){
   int _size=rhs.getsize();
   for(int i{};i<_size;i++)
   os<<rhs[i]<<" ";

   return os;
 }
 