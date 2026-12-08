#ifndef _B_
#define _B_
class B {
   char BChar{};
   protected:
     void print() 
     {
     cout << "BChar  =  "<< BChar << endl;
     }
public:
    B(char _bchar);
    
};
#endif
