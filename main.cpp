#include "Table.h"
#include <iostream>

int main() {
    ExtendedRecord r1("Иванов И.И.", "ivanov@example.com", "+7123", "IT", "Программист");
    ExtendedRecord r2("Петров П.П.", "petrov@example.com", "+7456", "HR", "Менеджер");
    ExtendedRecord r3;
    r3.setName("Сидоров С.С.");
    r3.setEmail("sidorov@example.com");
    r3.setPhone("+7789");
    r3.setDepartment("Finance");
    r3.setPosition("Аналитик");

    Table table;
    table.addRecord(r1);
    table.addRecord(r2);
    table.addRecord(r3);

    std::cout << table << std::endl;

    ExtendedRecord updated("Сидоров С.С.", "new@email.com", "+999", "IT", "Senior Dev");
    table.updateRecord(2, updated);
    table.removeRecord(1);

    std::cout << "После изменений:\n" << table << std::endl;
    std::cout << "Запись [0]: " << table[0] << std::endl;

    ExtendedRecord copy = table[0];
    ExtendedRecord assign;
    assign = copy;
    std::cout << "Копия: " << assign << std::endl;

    return 0;
}