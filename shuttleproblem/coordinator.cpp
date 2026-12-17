#include <iostream>
using namespace std;
#include "shuttle.h"
#include "String.h"
#include "darray.h"
#include "pass.h"
#include "coordinator.h"

void coordinator::addShuttle(shuttle& obj) {
    fleet.push_back(&obj);
}

shuttle* coordinator::findshuttle(const String & id){
    for(int i{};i<fleet.getsize();i++){
        if(fleet[i]->getID() == id)
        return fleet[i];
    }
    return nullptr;
}
bool coordinator::boarding_request(const String& shuttleID, pass& Pass, const String& currentDate) {
    shuttle * temp=findshuttle(shuttleID);
    if(temp!=nullptr&&temp->openseats()&&Pass.canboard(currentDate))
    {
        temp->add_passengers();
        Pass.recordride();
        return true;
    }
    return false;
   
}
int coordinator::get_count()const
{
    return fleet.getsize();
}
