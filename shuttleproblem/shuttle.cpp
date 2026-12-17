#include <iostream>
using namespace std;
#include "shuttle.h"
#include "String.h"
shuttle::shuttle(const String &id,int maxcapacity): ID{id},max_capacity{maxcapacity},passengers_count{0}{}
bool shuttle::openseats(){
    return max_capacity > passengers_count;
}
void shuttle::add_passengers(){
 if(passengers_count<max_capacity)
  passengers_count++;
}
const String& shuttle::getID() const {
    return ID;
}