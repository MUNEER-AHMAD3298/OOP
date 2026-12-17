#ifndef _STRING_
#define _STRING_
#include <iostream>
using namespace std;

class String {
private:
    char * str{};
    int length{};
    int len(const char * obj);
    void dyncopy(char*& des, const char * src);
public:
    String();
    String(const char * obj);
    const char* getstring() const;
    String(const String & obj);
    String& operator=(const String & rhs);
    String operator+(const String & rhs);
    String& operator=(const char * rhs);
    String operator+(const char * rhs);
    bool operator==(const String & rhs) const;
    bool operator<=(const String & rhs) const;
    void setstring(const char*);
    ~String();
};

ostream& operator<<(ostream & os, const String & rhs);
istream& operator>>(istream & is, String & rhs);
#endif

