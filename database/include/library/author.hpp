#pragma once

#include <string>
#include <db/database.hpp>


class Author {
public:
	Author(const int id, const std::string &first_name, const std::string &second_name, const std::string &middle_name, int birth);
    Author(const std::string &first_name, const std::string &second_name, const std::string &middle_name, int birth);
    ~Author() = default;

    void insert(const Database &db);
    static Author *select(const Database &db, int id);

    void print() const;

    // Геттеры
    const int *getId() const { return _id; }
    std::string getFirstName() const { return __firstName; }
    std::string getSecondName() const { return __secondName; }
    std::string getMiddleName() const { return __midleName; }
    int getBirth() const { return __birth; }

    // Сеттеры (для _id сеттер не нужен, так как его назначает БД)
    void setFirstName(const std::string &firstName) { __firstName = firstName; }
    void setSecondName(const std::string &secondName) { __secondName = secondName; }
    void setMiddleName(const std::string &middleName) { __midleName = middleName; }
    void setBirth(int birth) { __birth = birth; }

private:
    // !!ВАЖНО!! Тут указатель, так как есть конструктор, который может создать объект без ID
    int *_id = nullptr;

    std::string __firstName;
    std::string __secondName;
    std::string __midleName;
    int         __birth;
};
