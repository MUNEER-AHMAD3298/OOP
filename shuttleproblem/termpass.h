#ifndef _TERMPASS_
#define _TERMPASS_
#include "pass.h"
#include "String.h"
class termpass : public pass {
    String expirydate{};
public:
    termpass() = default;
    termpass(const String &id, bool _active, const String& _sname, const String& _expirydate);
    bool canboard(const String& currentDate) override;
    void recordride() override;
};

#endif
