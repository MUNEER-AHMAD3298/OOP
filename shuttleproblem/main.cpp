#include <iostream>
using namespace std;
#include "shuttle.h"
#include "String.h"
#include "darray.h"
#include "pass.h"
#include "coordinator.h"
void runtest(const String& name, bool actual, bool expected){
    cout << "[ " << (actual == expected ? "Pass" : "Fail") << "]" << name << " -> got " <<
    actual << ", expected " << expected << "\n";
}

void runnAllTests(){
    coordinator object;
    shuttle fullbus("SH-201", 2);
    shuttle openbus("SH-202", 20);
    shuttle zerobus("SH-203", 0);

    object.addShuttle(fullbus);
    object.addShuttle(openbus);
    object.addShuttle(zerobus);

    runtest("Duplicate Bus Registration Prevented: ", object.get_count() == 3, true);
}
int main(){
    runnAllTests();

    return 0;
}

