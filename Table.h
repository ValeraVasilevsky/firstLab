#ifndef TABLE_H
#define TABLE_H

#include "Record.h"
#include "ExtendedRecord.h"
#include <iostream>

class Table {
private:
    Record** records;
    size_t count;
    size_t capacity;
    void resize();

public:
    Table();
    ~Table();

    void addRecord(const Record& record);

    void removeRecord(size_t index);
    void updateRecord(size t index, const Record& record);
    size_t getRecordCount() const;

    Record& operator[](size_t index);
    const Record& operator[](size_t index) const;

    friend std::ostream& operator<<(std::ostream& os, const Table& table);
};

#endif