#ifndef _PASS_
#define _PASS_
#include "String.h"
class pass {
    String ID{};
    bool active{};
    String sname{};
public:
    pass() = default;
    pass(const String &, bool, const String &);
    virtual bool canboard(const String& currentDate) = 0;
    virtual void recordride() = 0;
    const String& getID()const;
    void setactive(bool);
    bool getactive() const;
    virtual ~pass() = default;
};
#endif
