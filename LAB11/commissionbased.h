#ifndef _COMMISSIONBASED_
#define _COMMISSIONBASED_
#include "String.h"
#include "employee.h"
class commissionbased:public employee
{
     double fixed_salary{};
     double total_sales{};
public:
    commissionbased()=default;
    commissionbased(const String &,const String &,double,double);
    double salary()override;
    void display()override;
    void set_fixedsalary(double);
    void set_totalsales(double);
    double get_fixedsalary()const;
    double get_totalslaes()const;
    ~commissionbased();


};
#endif 