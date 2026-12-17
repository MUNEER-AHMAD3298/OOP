#ifndef _SHUTTLE_
#define _SHUTTLE_
#include "String.h"
class shuttle{
    String ID{};
    int max_capacity{};
    int passengers_count{};
    public:
    shuttle()=default;
    shuttle(const String&,int);
    bool openseats();
    void add_passengers();
    const String& getID() const;
};
#endif