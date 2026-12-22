#include <iostream>
using namespace std;
#include "String.h"
#include "employee.h"
employee::employee(const String & id,const String & _name):ID{id},name{_name}{}
void employee::setID(const String & id)
{
   ID=id;
}
void employee::setname(const String & _name)
{
   name=_name;
}
String employee::getID()const
{
    return ID;
}
String employee::getname()const
{
    return name;
}

employee::~employee(){}
double employee::payroll{};
void employee::set_payroll(double _salary){
  payroll+=_salary;
}
double employee::get_payroll(){
    return payroll;

}


