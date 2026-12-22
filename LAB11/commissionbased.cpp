#include <iostream>
using namespace std;
#include "String.h"
#include "commissionbased.h"

    commissionbased::commissionbased(const String & id,const String & _name,double fixedsalary,double totalsales):employee(id,_name),fixed_salary{fixedsalary},total_sales{totalsales}
    {
      salary();
    }
    double commissionbased::salary()
    {
      double temp=fixed_salary+(0.1*total_sales);
      set_payroll(temp);
      return temp;
    }
    void commissionbased::display()
    {
     cout<<"Employee ID : "<<employee::getID()<<endl;
     cout<<"Employee Name : "<<employee::getname()<<endl;
     cout<<"Employee Category : Commission Based"<<endl;
     cout<<"Total Salary : "<<get_fixedsalary()+(0.1*get_totalslaes())<<endl;
     cout<<endl;
     cout<<endl;
    }
    void commissionbased::set_fixedsalary(double fixedsalary)
    {
       fixed_salary=fixedsalary;
    }
    void commissionbased::set_totalsales(double totalsales)
    {
       total_sales=totalsales;
    }
    double commissionbased::get_fixedsalary()const
    {
       return fixed_salary;
    }
    double commissionbased::get_totalslaes()const
    {
      return total_sales;
    }
    commissionbased::~commissionbased(){}
    