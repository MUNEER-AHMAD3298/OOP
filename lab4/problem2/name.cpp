#include "name.h"
#include <iostream>
using namespace std;

char * Name::getfirst()const{
    return firstname;
}
char Name::getmiddle()const{
    return middlename;
}
char * Name::getlast()const{
    return lastname;
}
Name::Name(){
    firstname= new char{'\0'};
    middlename = 'a';
    lastname=new char{'\0'};
}
Name::Name(const char *first,char middle,const char *last){

   int firstnamelength{};
   while(first[firstnamelength]!='\0')
   firstnamelength++;
   firstname=new char [firstnamelength+1];
   for(int i{};i<firstnamelength;i++)
   firstname[i]=first[i];

    middlename=middle;

   int lastnamelength{};
   while(last[lastnamelength]!='\0')
   lastnamelength++;
   lastname=new char [lastnamelength + 1];
   for(int i{};i<lastnamelength;i++)
   lastname[i]=last[i];
}
Name::Name(const Name &rhs){

    int rhsfirstnamelength{};
   while(rhs.firstname[rhsfirstnamelength]!='\0')
   rhsfirstnamelength++;
   firstname=new char [rhsfirstnamelength+1];
   for(int i{};i<rhsfirstnamelength;i++)
   firstname[i]=rhs.firstname[i];

    
    middlename=rhs.middlename;
   
    
   int rhslastnamelength{};
   while(rhs.lastname[rhslastnamelength]!='\0')
   rhslastnamelength++;
   lastname=new char [rhslastnamelength + 1];
   for(int i{};i<rhslastnamelength;i++)
   lastname[i]=rhs.lastname[i];
}

ostream& operator<<(std::ostream &os,const Name &obj){
   os<<obj.getfirst()<<" "<<obj.getmiddle()<<" "<<obj.getlast()<<endl;
   return os;
}

 Name& Name::operator=(const Name &rhs) {
    Name result;
    result.firstname = new char *{rhs.firstname};
    result.middlename=rhs.middlename;
    result.lastname = new char *{rhs.lastname};
    return result;

 }

Name::~Name(){
delete[] firstname;
delete[] lastname;
}