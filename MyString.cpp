#include "MyString.h"
#include <cstring>

void MyString::copyFrom(const char* str) {
    if (str == nullptr) {
        len = 0;
        data = new char[1];
        data[0] = '\0';
    } else {
        len = strlen(str);
        data = new char[len + 1];
        strcpy(data, str);
    }
}

MyString::MyString() {
    len = 0;
    data = new char[1];
    data[0] = '\0';
}

MyString::MyString(const char* str) {
    copyFrom(str);
}

MyString::MyString(const MyString& other) {
    len = other.len;
    data = new char[len + 1];
    strcpy(data, other.data);
}

MyString& MyString::operator=(const MyString& other) {
    if (this == &other) return *this;
    delete[] data;
    len = other.len;
    data = new char[len + 1];
    strcpy(data, other.data);
    return *this;
}

MyString::~MyString() {
    delete[] data;
}

bool MyString::operator==(const MyString& other) const {
    return strcmp(data, other.data) == 0;
}

const char* MyString::c_str() const {
    return data;
}

std::ostream& operator<<(std::ostream& os, const MyString& str) {
    os << str.data;
    return os;
}