#include <iostream>
using namespace std;
#include "fraction.h"
int main(){
    fraction f1 (3,5), f2(5,2);
    fraction f3{};
    f3 = f1.add(f2);
    f3.print();
    f3 = f1.minus(f2);
    f3.print();
    f3 = f1.multiply(f2);
    f3.print();
    f3 = f1.divide(f2);
    f3.print();

    return 0;
} 
