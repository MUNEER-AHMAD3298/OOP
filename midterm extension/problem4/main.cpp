#include <iostream>
using namespace std;
#include "name.h"
#include "title.h"
#include "fullname.h"
int main(){
    Name* nameArray[3];
    nameArray[0]=new Name{"Certified",'F',"Programmer"};
    nameArray[1]=new TitleName{"Mr.","Certified",'F',"Programmer"};
    nameArray[2]=new FullName{"Ms","Certified",'F',"Programmer","Failed"};
    
    for(int i{};i<3;i++)
    {
        nameArray[i]->print();
    }
    
    // in this program we have created an Array of size 3 
    //zero index points to Name class object
    //first index points to TitleName's Name class object
    //second index points to FullName's TitleName  class object
    //further more the output will be shown in the one line
    // it contains a logical error because created dynamic memory but did't delete it 
   
    return 0;
    
}