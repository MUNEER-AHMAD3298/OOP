#ifndef _String_H
#define _String_H

#include <iostream>

class String {
    char *str{};
    int length{0};
    char *dynamiccopy(char *des, const char *src);

public:
    String();
    String(const char *);
    String(const String &);
    int getlength(const char *) const;
    char *getstring() const;
    void setstring(const char *);
    void setlength(int);
    String &operator+=(const String &);
    bool operator==(const String &) const;
    char &operator[](int);
    String &operator=(const String &);
    String operator+(const String &) const;
    ~String();
};

std::ostream &operator<<(std::ostream &os, const String &string);
std::istream &operator>>(std::istream &is, String &string);

#endif
