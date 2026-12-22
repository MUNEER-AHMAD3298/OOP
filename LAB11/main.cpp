#include <iostream>
using namespace std;
#include "String.h"
#include "employee.h"
#include "fulltime.h"
#include "parttime.h"
#include "commissionbased.h"

int main()
{
   employee* employees[4];
    employees[0] = new fulltime("100", "ALI", 50000);
    employees[1] = new fulltime("101", "AHMAD", 75000);
    employees[2] = new parttime("102", "Bilal", 1500, 5);
    employees[3] = new commissionbased("103", "AKRAM", 60000, 10000);

    
    for (int i = 0; i < 4; ++i)
    {
        employees[i]->display();
    }
    cout << "Total Payroll : " << employee::get_payroll() << endl;

    
    for (int i = 0; i < 4; ++i)
    {
        delete employees[i];
    }

    return 0;
}
