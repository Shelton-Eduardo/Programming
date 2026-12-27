#include <library/author.hpp>
#include <iostream>


Author::Author(const int id, const std::string &first_name, const std::string &second_name, const std::string &middle_name, int birth)
    : _id(new int(id)), __firstName(first_name), __secondName(second_name), __midleName(middle_name), __birth(birth)
{
}

Author::Author(const std::string &first_name, const std::string &second_name, const std::string &middle_name, int birth)
    : _id(nullptr), __firstName(first_name), __secondName(second_name), __midleName(middle_name), __birth(birth)
{
}

void Author::insert(const Database &db)
{
    std::string query = "INSERT INTO authors (first_name, second_name, middle_name, birth) VALUES ('" +
                        __firstName + "', '" +
                        __secondName + "', '" +
                        __midleName + "', " +
                        std::to_string(__birth) + ");";

    const_cast<Database &>(db).exec(query);
}

Author *Author::select(const Database &db, int id)
{
    Author *author = nullptr;
    std::string query = "SELECT id, first_name, second_name, middle_name, birth FROM authors WHERE id = " + std::to_string(id) + ";";

    const_cast<Database &>(db).execWithCallback(query, [&author](const std::vector<std::string> &row) {
        if (row.size() >= 5 && !author) {
            author = new Author(
                std::stoi(row[0]),
                row[1],
                row[2],
                row[3],
                std::stoi(row[4])
            );
        }
    });

    return author;
}

void Author::print() const
{
    std::cout << "ID: " << (_id ? std::to_string(*_id) : "NULL") << " | "
              << __secondName << " " << __firstName << " " << __midleName
              << " (" << __birth << ")" << std::endl;
}
