#ifndef _TITLE_
#define _TITLE_
#include "name.h"
class TitleName:public Name{
    char * title{};
     int len(const char *);
     void dyncopy(char * & des, const char * src);
    public:
     TitleName(const char *,const char *,char ,const char *);
     TitleName(const TitleName & rhs);
     void setTitle(const char *);
     void print();
     ~TitleName();

    
};
#endif