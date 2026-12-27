#pragma once

#include <sqlite3.h>
#include <string>
#include <functional>
#include <vector>


class Database {
public:
    // Конструктор: Открывает базу данных
    explicit Database(const std::string &path);

    // Деструктор: Закрываем соединение с БД
    ~Database();

    // Удаляем конструкор копирования и оператор присваивания
    Database(const Database &) = delete;
    Database &operator=(const Database &) = delete;

    // Выполняет запрос
    void exec(const std::string &query);

    void execWithCallback(const std::string &query, std::function<void(const std::vector<std::string> &)> onRow);
    
private:
    sqlite3 *__db = nullptr;
};