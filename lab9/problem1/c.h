#ifndef _C_
#define _C_
 #include "a.h"
 #include "b.h"   
class C: public A, public B {
   double CDouble{};
   public:
   C(int _anum,char _bchar,double _cdouble);

     void print() {
        B::print();
        cout<<"CDouble = "<<CDouble<<endl;
        A::print();
     }
};
#endif
