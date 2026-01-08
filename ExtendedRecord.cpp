#include "ExtendedRecord.h"

ExtendedRecord::ExtendedRecord()
    : Record(), phone(""), department(""), position("") {}

ExtendedRecord::ExtendedRecord(const char* n, const char* e, const char* p, const char* dep, const char* pos)
    : Record(n, e), phone(p), department(dep), position(pos) {}

ExtendedRecord::ExtendedRecord(const ExtendedRecord& other)
    : Record(other), phone(other.phone), department(other.department), position(other.position) {}

ExtendedRecord::~ExtendedRecord() {}

ExtendedRecord& ExtendedRecord::operator=(const ExtendedRecord& other) {
    if (this == &other) return *this;
    Record::operator=(other);
    phone = other.phone;
    department = other.department;
    position = other.position;
    return *this;
}

MyString ExtendedRecord::getPhone() const { return phone; }
MyString ExtendedRecord::getDepartment() const { return department; }
MyString ExtendedRecord::getPosition() const { return position; }

void ExtendedRecord::setPhone(const char* p) { phone = MyString(p); }
void ExtendedRecord::setDepartment(const char* d) { department = MyString(d); }
void ExtendedRecord::setPosition(const char* p) { position = MyString(p); }

Record* ExtendedRecord::clone() const {
    return new ExtendedRecord(*this);
}

std::ostream& ExtendedRecord::print(std::ostream& os) const {
    os << "Name: " << name 
       << ", Email: " << email
       << ", Phone: " << phone
       << ", Department: " << department
       << ", Position: " << position;
    return os;
}