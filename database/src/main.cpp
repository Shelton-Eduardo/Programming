#include <iostream>

#include <db/database.hpp>
#include <library/author.hpp>
#include <library/book.hpp>

int main() {
    Database db("database.db");

    db.exec(R"(
        CREATE TABLE IF NOT EXISTS authors(
            id INTEGER PRIMARY KEY AUTOINCREMENT,
            first_name TEXT NOT NULL,
            second_name TEXT NOT NULL,
            middle_name TEXT,
            birth INTEGER NOT NULL
        )
    )");

    db.exec(R"(
        CREATE TABLE IF NOT EXISTS books (
            id INTEGER PRIMARY KEY AUTOINCREMENT,
            title TEXT NOT NULL,
            description TEXT NOT NULL,
            isbn TEXT,
            year INTEGER,
            author_id INTEGER NOT NULL,
            FOREIGN KEY(author_id) REFERENCES authors(id)
        );
    )");

    // db.exec(R"(
    //     INSERT INTO authors (
    //         first_name, 
    //         second_name, 
    //         middle_name, 
    //         birth
    //     ) VALUES ('Лев', 'Толстой', 'Николаевич', 1828)
    // )");
    Author author(
        "Лев",
        "Толстой",
        "Николаевич",
        1828
    );
    author.insert(db);

    db.execWithCallback(R"(
        SELECT * FROM authors;
    )", [](const std::vector<std::string> &row) {
        for(auto it = row.begin(); it < row.end(); ++it) {
            std::cout << *it <<" |";
        }
        std::cout << std::endl;
    });

    db.execWithCallback(R"(
        SELECT * FROM authors WHERE id = 1;
    )", [](const std::vector<std::string> &row) {
        for(auto it = row.begin(); it < row.end(); ++it) {
            std::cout << *it <<" |";
        }
        std::cout << std::endl;
    });

    // db.exec(R"(
    //     INSERT INTO books (
    //         title, 
    //         description, 
    //         isbn, 
    //         year,
    //         author_id
    //     ) VALUES ('Война и мир', '«Война и мир» — роман-эпопея о людях, чьи личные выборы, надежды и семейные связи испытывает эпоха наполеоновских войн. Лев Толстой соединяет жизнь русского дворянства, армейскую службу и размышления о том, как человек ищет своё место в мире. В центре — Пьер Безухов, Андрей Болконский, Наташа Ростова и их близкие: каждому приходится соотносить собственные желания с долгом, любовью и историческими переменами. Светские гостиные, родовые имения и поле боя существуют рядом, а война становится испытанием не только для армии, но и для семей, дружбы и убеждений.', '978-5-17-118103-1', 2019, 5)
    // )");
    Book book(
        R"(Война и мир)",
        R"(«Война и мир» — роман-эпопея о людях, чьи личные выборы, надежды и семейные связи испытывает эпоха наполеоновских войн. Лев Толстой соединяет жизнь русского дворянства, армейскую службу и размышления о том, как человек ищет своё место в мире. В центре — Пьер Безухов, Андрей Болконский, Наташа Ростова и их близкие: каждому приходится соотносить собственные желания с долгом, любовью и историческими переменами. Светские гостиные, родовые имения и поле боя существуют рядом, а война становится испытанием не только для армии, но и для семей, дружбы и убеждений.)",
        R"(978-5-17-118103-1)",
        2019,
        5
    );
    book.insert(db);

    

    db.execWithCallback(R"(
        SELECT * FROM books;
    )", [](const std::vector<std::string> &row) {
        for(auto it = row.begin(); it < row.end(); ++it) {
            std::cout << *it <<" |";
        }
        std::cout << std::endl;
    });

    // db.execWithCallback(R"(
    //     SELECT * FROM books WHERE id = 1;
    // )", [](const std::vector<std::string> &row) {
    //     for(auto it = row.begin(); it < row.end(); ++it) {
    //         std::cout << *it <<" |";
    //     }
    //     std::cout << std::endl;
    // });

    Book *dbBook = Book::select(db, 1);
    if (dbBook) {
        dbBook->print();
    } else {
        std::cout << "Book not found" << std::endl;
    }

    // db.execWithCallback(R"(
    //     SELECT * FROM authors WHERE id = 1;
    // )", [](const std::vector<std::string> &row) {
    //     for(auto it = row.begin(); it < row.end(); ++it) {
    //         std::cout << *it <<" |";
    //     }
    //     std::cout << std::endl;
    // });

    Author *dbAuthor = Author::select(db, 1);
    if (dbAuthor) {
        dbAuthor->print();
    } else {
        std::cout << "Author not found" << std::endl;
    }

    return 0;
}
