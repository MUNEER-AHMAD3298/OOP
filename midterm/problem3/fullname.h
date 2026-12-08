#ifndef _Full_
#define _Full_
#include "name.h"
#include "title.h"
class FullName:public TitleName{
    char * honour{};
    int len(const char *);
    void dyncopy(char * & des, const char * src);
    public:
     FullNameName(const char *,const char *,char ,const char *,const char *);
     FullName(const FullName & rhs);
     void setHonour(const char *);
     void print();
     ~FullName();

    
};
#endif