#include <library/book.hpp>
#include <iostream>


Book::Book(int id, const std::string &title, const std::string &description, const std::string &isbn, int year, int authorId)
    : __id(new int(id)), __title(title), __description(description), __isbn(isbn), __year(year), __authorId(authorId)
{
}

Book::Book(const std::string &title, const std::string &description, const std::string &isbn, int year, int authorId)
    : __id(nullptr), __title(title), __description(description), __isbn(isbn), __year(year), __authorId(authorId)
{
}

void Book::insert(const Database &db)
{
    std::string query = "INSERT INTO books (title, description, isbn, year, author_id) VALUES ('" +
                        __title + "', '" +
                        __description + "', '" +
                        __isbn + "', " +
                        std::to_string(__year) + ", " +
                        std::to_string(__authorId) + ");";

    const_cast<Database &>(db).exec(query);
}

Book *Book::select(const Database &db, int id)
{
    Book *book = nullptr;
    std::string query = "SELECT id, title, description, isbn, year, author_id FROM books WHERE id = " + std::to_string(id) + ";";

    const_cast<Database &>(db).execWithCallback(query, [&book](const std::vector<std::string> &row) {
        if (row.size() >= 6 && !book) {
            book = new Book(
                std::stoi(row[0]),
                row[1],
                row[2],
                row[3],
                std::stoi(row[4]),
                std::stoi(row[5])
            );
        }
    });

    return book;
}

void Book::print() const
{
    std::cout << "ID: " << (__id ? std::to_string(*__id) : "NULL") << " | "
              << __title << " (" << __year << ") | ISBN: " << __isbn
              << " | Author ID: " << __authorId << "\n"
              << __description << std::endl;
}
