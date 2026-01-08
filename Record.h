#ifndef RECORD_H
#define RECORD_H

#include "MyString.h"
#include <iostream>

class Record {
protected:
    MyString name;
    MyString email;

public:
    Record();
    Record(const char* n, const char* e);
    Record(const Record& other);
    virtual ~Record();

    Record& operator=(const Record& other);

    MyString getName() const;
    MyString getEmail() const;
    void setName(const char* n);
    void setEmail(const char* e);

    virtual Record* clone() const = 0;

    virtual std::ostream& print(std::ostream& os) const;
    friend std::ostream& operator<<(std::ostream& os, const Record& r);
};

#endif