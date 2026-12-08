#ifndef _Full_
#define _Full_
#include "name.h"
#include "title.h"
class FullName:public TitleName{
    char * honour{};
    int len2(const char *);
    void dyncopy2(char * & des, const char * src);
    public:
     FullName(const char *,const char *,char ,const char *,const char *);
     FullName(const FullName & rhs);
     void setHonour(const char *);
     void print();
     ~FullName();

    
};
#endif