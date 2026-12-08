#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
#include "fullname.h"
int main(){
    FullName name1{"Mr.","Certified",'F',"Programmer","Khagga" };
    FullName name2{name1};
    name2.setHonour("Chaudary");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
   
    return 0;
    
}