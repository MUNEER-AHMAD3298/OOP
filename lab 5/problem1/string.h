#ifndef _STRING_H
#define _STRING_H
#include<iostream>
using namespace std;
class String{
    char * str{};
    char * dynamicCopy(char *,const char *);
    int length(const char *)const;
    public:
    String();
    String(const char *);
    String(const String &);
    char * getString() const;
    ~String();
};
ostream & operator<<(ostream &,const String &);
#endif