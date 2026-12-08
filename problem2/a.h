#ifndef A_h
#define A_h
#include <iostream>
using namespace std;
class A {
   private:
    char *cptr{};
    int len(const char * obj);
    void dyncopy(char * &des,const char * src);
   protected:
     void print() 
     {
      cout<<"cptr A = "<<cptr<<endl;
     }
   public:
     A(const char* obj); 
     ~A();
};
#endif
