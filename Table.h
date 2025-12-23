#ifndef TABLE_H
#define TABLE_H

#include "ExtendedRecord.h"
#include <iostream>

class Table {
private:
    ExtendedRecord* records;
    size_t count;
    size_t capacity;
    void resize();

public:
    Table();
    ~Table();

    void addRecord(const ExtendedRecord& record);
    void removeRecord(size_t index);
    void updateRecord(size_t index, const ExtendedRecord& record);
    size_t getRecordCount() const;

    ExtendedRecord& operator[](size_t index);
    const ExtendedRecord& operator[](size_t index) const;

    friend std::ostream& operator<<(std::ostream& os, const Table& table);
};

#endif