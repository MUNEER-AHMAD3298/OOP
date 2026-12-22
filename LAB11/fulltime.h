#ifndef _FULLTIME_
#define _FULLTIME_
#include "String.h"
#include "employee.h"
class fulltime:public employee
{
    double fixed_salary{};
public:
 fulltime()=default;
 fulltime(const String &,const String &,double);
 double salary()override;
 void display()override;
 void set_fixed_salary(double);
 double get_fixed_salary();
 ~fulltime();


};
#endif 