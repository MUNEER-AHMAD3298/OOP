#include <iostream>
using namespace std;
#include "String.h"
#include "parttime.h"
    parttime::parttime(const String & id,const String & _name,double perhourrate,float workinghours):employee(id,_name),per_hour_rate{perhourrate},no_of_hours{workinghours}
    {
      salary();
    }
    double parttime::salary()
    {
      double temp=no_of_hours*per_hour_rate;
      set_payroll(temp);
      return temp;
      
    }
    void parttime::display()
    {
     cout<<"Employee ID : "<<employee::getID()<<endl;
     cout<<"Employee Name : "<<employee::getname()<<endl;
     cout<<"Employee Category : Part Time"<<endl;
     cout<<"Total Salary : "<<get_noofhours()*get_perhourrate()<<endl;
     cout<<endl;
     cout<<endl;
    }
    void parttime::set_perhourrate(double perhourrate)
    {
        per_hour_rate=perhourrate;
    }
    double parttime::get_perhourrate()const
    {
       return per_hour_rate;
    }
    void parttime::set_noofhours(float workinghours)
    {
      no_of_hours=workinghours;
    }
    float parttime::get_noofhours()const
    {
      return no_of_hours;
    }
    parttime::~parttime(){}
    