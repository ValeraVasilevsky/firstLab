#ifndef MYSTRING_H
#define MYSTRING_H

#include <iostream>

class MyString {
private:
    char* data;
    size_t len;
    void copyFrom(const char* str);

public:
    MyString();
    MyString(const char* str);
    MyString(const MyString& other);
    MyString& operator=(const MyString& other);
    ~MyString();

    bool operator==(const MyString& other) const;
    const char* c_str() const;
    friend std::ostream& operator<<(std::ostream& os, const MyString& str);
};

#endif