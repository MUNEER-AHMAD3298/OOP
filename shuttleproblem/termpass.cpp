#include <iostream>
using namespace std;
#include "pass.h"
#include "termpass.h"

termpass::termpass(const String& id, bool _active, const String &_sname, const String &_expirydate): pass(id, _active, _sname), expirydate{_expirydate} {}

bool termpass::canboard(const String& currentDate) {
    return getactive() && (currentDate <= expirydate);
}
void termpass::recordride() {}
