#include "date.h"
#include <iostream>
using namespace std;
int main(){
    date date1(20,10,2026), date2{date1};
    date1.inrementDay();		
    date1.print();			
    date1.printLong();			
    
    return 0;
} 
