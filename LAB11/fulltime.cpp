#include <iostream>
using namespace std;
#include "String.h"
#include "employee.h"
#include "fulltime.h"
fulltime::fulltime(const String & id,const String & _name,double fixedsalary):employee(id,_name),fixed_salary{fixedsalary}
 {
  salary();
 }
 double fulltime::salary()
 {
   set_payroll(fixed_salary);
   return fixed_salary;
 }
 void fulltime::display()
 {
   cout<<"Employee ID : "<<employee::getID()<<endl;
   cout<<"Employee Name : "<<employee::getname()<<endl;
   cout<<"Employee Category : Full Time"<<endl;
   cout<<"Total Salary : "<<get_fixed_salary()<<endl;
   cout<<endl;
   cout<<endl;
 }
 void fulltime::set_fixed_salary(double fixedsalary)
 {
  fixed_salary=fixedsalary;
 }
 double fulltime::get_fixed_salary()
 {
   return fixed_salary;
 }
 fulltime::~fulltime(){}