#ifndef _PREPAID_
#define _PREPAID_
#include "pass.h"

class prepaid : public pass {
    double balance{};
    double costperride{};
public:
    prepaid() = default;
    prepaid(const String&, bool, const String&, double, double);
    void addmoney(double amount);
    double getmoney() const;
    bool canboard(const String& currentDate) override;
    void recordride() override;
};
#endif
