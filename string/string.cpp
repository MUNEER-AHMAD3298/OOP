#include "String.h"
#include <iostream>

using namespace std;

String::String() {
    str = new char[1];
    str[0] = '\0';
    length = 0;
}

String::String(const char *src) {
    str = dynamiccopy(nullptr, src);
    length = getlength(src);
}

String::String(const String &rhs) {
    str = dynamiccopy(nullptr, rhs.str);
    length = rhs.length;
}

char *String::dynamiccopy(char *des, const char *src) {
    int size = getlength(src);
    char *temp = new char[size + 1];
    for (int i = 0; i < size; i++) {
        temp[i] = src[i];
    }
    temp[size] = '\0';
    delete[] des;
    return temp;
}

int String::getlength(const char *string) const {
    if (string == nullptr)
        return 0;
    int count = 0;
    while (string[count] != '\0') {
        count++;
    }
    return count;
}

char *String::getstring() const {
    return str;
}

void String::setstring(const char *string) {
    str = dynamiccopy(str, string);
    length = getlength(string);
}

void String::setlength(int n) {
    if (n < 0 || n > length) {
        cout << "Invalid index\n";
        return;
    }
    str[n] = '\0';
    length = n;
}

char &String::operator[](int i) {
    return str[i];
}

String &String::operator+=(const String &rhs) {
    int size = length + rhs.length;
    char *temp = new char[size + 1];
    for (int i = 0; i < length; i++)
        temp[i] = str[i];
    for (int i = 0; i < rhs.length; i++)
        temp[length + i] = rhs.str[i];
    temp[size] = '\0';
    delete[] str;
    str = temp;
    length = size;
    return *this;
}

bool String::operator==(const String &rhs) const {
    if (length != rhs.length)
        return false;
    for (int i = 0; i < length; i++) {
        if (str[i] != rhs.str[i])
            return false;
    }
    return true;
}

String &String::operator=(const String &rhs) {
    if (this != &rhs) {
        str = dynamiccopy(str, rhs.str);
        length = rhs.length;
    }
    return *this;
}

String String::operator+(const String &rhs) const {
    String result(*this);
    result += rhs;
    return result;
}

String::~String() {
    delete[] str;
}

// Global operator implementation using public getters/setters (as in PDF Page 5)
ostream &operator<<(ostream &os, const String &string) {
    os << string.getstring();
    return os;
}

istream &operator>>(istream &is, String &string) {
    char temp[100];
    is >> temp;
    string.setstring(temp);
    return is;
}
