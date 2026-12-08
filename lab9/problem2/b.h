#ifndef B_h
#define B_h
#include <iostream>
using namespace std;
class B {
    private:
     char *cptr{};
     int len1(const char *);
     void dyncopy1(char * &des,const char * src);
   protected:
     void print() 
     {
      cout<<"cptr B = "<<cptr<<endl;
     }
    public:
     B(const char * obj);
    ~B();
    
};
#endif
