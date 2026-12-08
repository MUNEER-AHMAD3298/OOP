#include "fraction.h"
#include <iostream>
using namespace std;
int main() {
    fraction f1, f2, f3, f4(5, 7);
    f4.print();
    f3 = f4;
    f4++; 
    f4.print();
    ++f4; 
    f4.print();
    --f4; 
    f4.print();
    f4--; 
    f4.print();
    f1 = f3 + f4; 
    f2 = f1 * f2; 
    f3 = f1 - f2; 
    f4 = f1 / f2; 
  f1.print();
  f2.print();
  f3.print();
  f4.print();
  f1 = f1.operator=(f2);
  f2 = f2.operator=(f1);
  f3 = f3.operator=(f2); 
  f4 = f4.operator=(f2);
}
