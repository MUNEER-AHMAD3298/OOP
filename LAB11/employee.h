#ifndef _EMPLOYEE_
#define _EMPLOYEE_
#include "String.h"
class employee{
    String ID{};
    String name{};
    static double payroll;
public:
  employee()=default;
  employee(const String &,const String &);
  virtual double salary()=0;
  virtual void display()=0;
   static void set_payroll(double);
   static double get_payroll();
  void setID(const String &);
  void setname(const String &); 
  String getID()const;
  String getname()const;
  virtual ~employee()=0;

};
#endif