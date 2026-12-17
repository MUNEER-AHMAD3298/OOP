#include <iostream>
using namespace std;
#include "prepaid.h"
prepaid::prepaid(const String &id, bool _active, const String& _sname, double _balance, double _costperride): pass(id, _active, _sname), balance{_balance}, costperride{_costperride} {}
void prepaid::addmoney(double amount) {
    if (amount > 0) {
        balance += amount;
    }
}
double prepaid::getmoney() const {
    return balance;
}
bool prepaid::canboard(const String& currentDate) {
    return getactive() && (balance >= costperride);
}
void prepaid::recordride() {
    balance -= costperride;
}
