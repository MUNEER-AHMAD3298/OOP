#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;
class Name{
    char *firstname;
    char middlename;
    char *lastname;
    public:
    char *getfirst()const;
    char getmiddle()const;
    char *getlast()const;
    Name();
    Name(const char *first,char middle,const char *last);
    Name(const Name &);
    Name& operator=(const Name &) ;
    ~Name();

};
#endif
ostream& operator<<(std::ostream &os,const Name &);

