#include "Table.h"
#include <iostream>

int main() {
    // Создаём объекты разных типов
    Record basic("Алексеев А.А.", "basic@example.com");
    ExtendedRecord extended("Иванов И.И.", "ivanov@example.com", "+7123", "IT", "Программист");

    // Создаём таблицу
    Table table;

    // Добавляем и базовую, и расширенную запись
    table.addRecord(basic);
    table.addRecord(extended);

    std::cout << "Таблица после добавления:\n" << table << std::endl;

    // Добавим ещё одну базовую запись
    Record another("Петров П.П.", "petrov@ex.com");
    table.addRecord(another);

    std::cout << "После добавления ещё одной базовой:\n" << table << std::endl;

    // Обновим первую запись на расширенную
    ExtendedRecord newExt("Сидоров С.С.", "sidorov@ex.com", "+999", "HR", "Директор");
    table.updateRecord(0, newExt);

    std::cout << "После обновления:\n" << table << std::endl;

    // Проверим оператор индексирования
    std::cout << "Запись [1]: " << table[1] << std::endl;

    return 0;
}