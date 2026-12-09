#ifndef C_H
#define C_H
#include <iostream>
using namespace std;
 #include "a.h"
 #include "b.h"   
class C: public A, public B {
   private:
    char *cptr{};
    int len2(const char *);
    void dyncopy2(char * &des,const char * src);
   public:
    C(const char *,const char *,const char *);
    void print();
    ~C();
};
#endif
