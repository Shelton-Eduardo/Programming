#pragma once

#include <string>
#include <db/database.hpp>


class Book {
public:
    Book(const int id, const std::string &title, const std::string &description, const std::string &isbn, int year, int authorId);
    Book(const std::string &title, const std::string &description, const std::string &isbn, int year, int authorId);
    ~Book() = default;

    void insert(const Database &db);
    static Book *select(const Database &db, int id);

    void print() const;

    // Геттеры
    const int *getId() const { return __id; }
    std::string getTitle() const { return __title; }
    std::string getDescription() const { return __description; }
    std::string getIsbn() const { return __isbn; }
    int getYear() const { return __year; }
    int getAuthorId() const { return __authorId; }

    // Сеттеры (для __id сеттер не нужен, так как его назначает БД)
    void setTitle(const std::string &title) { __title = title; }
    void setDescription(const std::string &description) { __description = description; }
    void setIsbn(const std::string &isbn) { __isbn = isbn; }
    void setYear(int year) { __year = year; }
    void setAuthorId(int authorId) { __authorId = authorId; }

private:
    // !!ВАЖНО!! Тут указатель, так как есть конструктор, который может создать объект без ID
    int *__id = nullptr;

    std::string __title;
    std::string __description;
    std::string __isbn;
    int         __year;
    int         __authorId;
};
