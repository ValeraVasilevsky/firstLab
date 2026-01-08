#ifndef EXTENDEDRECORD_H
#define EXTENDEDRECORD_H

#include "Record.h"

class ExtendedRecord : public Record {
private:
    MyString phone;
    MyString department;
    MyString position;

public:
    ExtendedRecord();
    ExtendedRecord(const char* n, const char* e, const char* p, const char* dep, const char* pos);
    ExtendedRecord(const ExtendedRecord& other);
    ~ExtendedRecord() override;

    ExtendedRecord& operator=(const ExtendedRecord& other);

    MyString getPhone() const;
    MyString getDepartment() const;
    MyString getPosition() const;
    void setPhone(const char* p);
    void setDepartment(const char* d);
    void setPosition(const char* p);

    Record* clone() const override;

    std::ostream& print(std::ostream& os) const override;
};

#endif