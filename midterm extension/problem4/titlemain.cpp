#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
int main(){
    TitleName name1{"Mr.","Certified",'F',"Programmer"};
    TitleName name2{name1};
    name2.setTitle("Mrs.");
    name1.print();
    cout<<endl;
    name2.print();
    cout<<endl;
   
    return 0;
    
}