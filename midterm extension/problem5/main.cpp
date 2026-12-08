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
    // in problem4  we have created dynamic memory in the main program but we din't delete it so we will delete it now
    for(int i{};i<3;i++)
    {
        delete [] nameArray[i];
    }

    return 0;
    
}