#ifndef _A_
#define _A_
class A {
   int ANum{};
   protected:
     void print() 
     {
     cout << "ANum  =  "<< ANum << endl;
     }
public:
   A(int);
};
#endif
