#include <iostream>
using namespace std;
#include "pass.h"
#include "String.h"
void pass::setactive(bool active){
    this->active=active;
}
bool pass::getactive()const{
    return active;
}
const String& pass::getID()const{
    return ID;
}
pass::pass(const String & id, bool actives, const String &name){
     ID=id;
     active=actives;
     sname=name;
}

