#include "String.h"
String::String() {}
String::String(const char * obj) {
    this->setstring(obj);
}
const char * String::getstring() const {
    return str;
}
String::String(const String & rhs) {
    dyncopy(str, rhs.str);
    length = rhs.length;
}
void String::setstring(const char* obj) {
    dyncopy(str, obj);
    length = len(str);
}
int String::len(const char * obj) {
    if (obj == nullptr) return 0;
    int count{};
    while (obj[count] != '\0') {
        count++;
    }
    return count;
}
void String::dyncopy(char*& des, const char * src) {
    int _len = len(src);
    delete[] des;
    if (src == nullptr) { 
        des = nullptr;
        return;
    }
    des = new char[_len + 1];
    for (int i = 0; i < _len; i++) {
        des[i] = src[i];
    }
    des[_len] = '\0';
}
String::~String() {
    delete[] str;
}
String& String::operator=(const String & rhs) {
    if (this != &rhs) {
        dyncopy(str, rhs.str);
        length = rhs.length;
    }
    return *this;
}
String& String::operator=(const char * rhs) {
    dyncopy(str, rhs);
    length = len(rhs);
    return *this;
}
String String::operator+(const String & rhs) {
    char * temp = new char[length + rhs.length + 1];
    int index{};
    if (str != nullptr) {
        while (str[index] != '\0') {
            temp[index] = str[index];
            index++;
        }
    }
    if (rhs.str != nullptr) {
        for (int i{}; i < rhs.length; i++) {
            temp[index] = rhs.str[i];
            index++;
        }
    }
    temp[index] = '\0';
    String result(temp);
    delete[] temp;
    return result;
}

String String::operator+(const char * rhs) {
    char * temp = new char[length + len(rhs) + 1];
    int index{};
    if (str != nullptr) {
        while (str[index] != '\0') {
            temp[index] = str[index];
            index++;
        }
    }
    if (rhs != nullptr) {
        for (int i{}; i < len(rhs); i++) {
            temp[index] = rhs[i];
            index++;
        }
    }
    temp[index] = '\0';
    String result(temp);
    delete[] temp;
    return result;
}

bool String::operator==(const String & rhs) const {
    if (length != rhs.length) {
        return false;
    }
    for (int i {}; i < length; i++) {
        if (str[i] != rhs.str[i]) {
            return false;
        }
    }
    return true;
}

bool String::operator<=(const String & rhs) const {
    int i {};
    while (i < length && i < rhs.length) {
        if (str[i] < rhs.str[i]) {
            return true;
        }
        if (str[i] > rhs.str[i]) {
            return false;
        }
        i++;
    }
    return length <= rhs.length;
}

ostream& operator<<(ostream & os, const String & rhs) {
    if (rhs.getstring() != nullptr) {
        os << rhs.getstring();
    }
    return os;
}

istream& operator>>(istream & is, String & rhs) {
    char temp[100];
    is >> temp;
    rhs.setstring(temp);
    return is;
}
