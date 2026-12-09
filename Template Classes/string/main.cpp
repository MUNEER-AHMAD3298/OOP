#include <iostream>
using namespace std;
#include "String.h"

int main(){
   
    String<char> str1{"Object"}, str2{"Oriented"}, str3{str1};
    cout << str1  << '\t' << str2 << '\t' <<  str3 << endl;

    
    str3 = str1 + str2 + "Programming"; 	
    cout << str1  << '\t' << str2 << '\t' <<  str3 << endl;

    return 0;
} 


