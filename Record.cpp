#include "Record.h"

Record::Record() : name(""), email("") {}

Record::Record(const char* n, const char* e) : name(n), email(e) {}

Record::Record(const Record& other) : name(other.name), email(other.email) {}

Record::~Record() {}

Record& Record::operator=(const Record& other) {
    if (this == &other) return *this;
    name = other.name;
    email = other.email;
    return *this;
}

MyString Record::getName() const { return name; }
MyString Record::getEmail() const { return email; }
void Record::setName(const char* n) { name = MyString(n); }
void Record::setEmail(const char* e) { email = MyString(e); }

std::ostream& Record::print(std::ostream& os) const {
    os << "Name: " << name << ", Email: " << email;
    return os;
}

std::ostream& operator<<(std::ostream& os, const Record& r) {
    return r.print(os);
}