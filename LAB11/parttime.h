#ifndef _PARTTIME_
#define _PARTTIME_
#include "String.h"
#include "employee.h"
class parttime:public employee
{
    double per_hour_rate{};
    float no_of_hours{};
public:
    parttime()=default;
    parttime(const String &,const String &,double,float);
    double salary()override;
    void display()override;
    void set_perhourrate(double);
    double get_perhourrate()const;
    void set_noofhours(float);
    float get_noofhours()const;
    ~parttime();


};
#endif 