#include "Table.h"
#include <cstring>

void Table::resize() {
    if (count >= capacity) {
        size_t newCap = (capacity == 0) ? 1 : capacity * 2;
        ExtendedRecord* temp = new ExtendedRecord[newCap];
        for (size_t i = 0; i < count; ++i) {
            temp[i] = records[i];
        }
        delete[] records;
        records = temp;
        capacity = newCap;
    }
}

Table::Table() : records(nullptr), count(0), capacity(0) {
    capacity = 1;
    records = new ExtendedRecord[capacity];
}

Table::~Table() {
    delete[] records;
}

void Table::addRecord(const ExtendedRecord& record) {
    resize();
    records[count] = record;
    ++count;
}

void Table::removeRecord(size_t index) {
    if (index >= count) return;
    for (size_t i = index; i < count - 1; ++i) {
        records[i] = records[i + 1];
    }
    --count;
}

void Table::updateRecord(size_t index, const ExtendedRecord& record) {
    if (index < count) {
        records[index] = record;
    }
}

size_t Table::getRecordCount() const {
    return count;
}

ExtendedRecord& Table::operator[](size_t index) {
    if (index >= count) {
        return records[count - 1];
    }
    return records[index];
}

const ExtendedRecord& Table::operator[](size_t index) const {
    if (index >= count) {
        return records[count - 1];
    }
    return records[index];
}

std::ostream& operator<<(std::ostream& os, const Table& table) {
    os << "=== TABLE (" << table.count << " records) ===\n";
    for (size_t i = 0; i < table.count; ++i) {
        os << "[" << i << "] " << table.records[i] << "\n";
    }
    return os;
}