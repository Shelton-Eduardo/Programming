#include <db/database.hpp>
#include <iostream>

Database::Database(const std::string &path) {
    int ok = sqlite3_open(path.c_str(), &__db);

    if (ok != SQLITE_OK) {
        std::cerr << "Error opening database: " << sqlite3_errmsg(__db) << std::endl;
        if(this->__db) {
            sqlite3_close(__db);
            this->__db = nullptr;
        };
        throw std::runtime_error("Failed to open the SQLite Database");
    }
}

Database::~Database() {
    if(this -> __db){
        sqlite3_close(this->__db);
    }
}

void Database::exec(const std::string &query) {
    char *errMsg;

    int ok = sqlite3_exec(this->__db, query.c_str(), nullptr, nullptr, &errMsg);
    if (ok != SQLITE_OK){
        std::cerr << "Error creating table: "<< errMsg<< std::endl;
        sqlite3_free(errMsg);
        throw std::runtime_error("Query execution error");
    }
}

void Database::execWithCallback(const std::string &query, std::function<void(const std::vector<std::string> &)> onRow) {
    char *errMsg;

    int ok = sqlite3_exec(this->__db, query.c_str(), [](void *data, int count, char **values, char **) {
        auto* onRow = static_cast<std::function<void(const std::vector<std::string>&)>*>(data);
        std::vector<std::string>row;
        row.reserve(count);

        for (int i = 0; i < count; ++i) {
            row.push_back(values[i] ? values [i] : "");
        }

        (*onRow)(row);
        return 0;
    }, &onRow, &errMsg);

    if (ok != SQLITE_OK) {
        std::cerr << "Error selecting from database: " << errMsg << std::endl;
        sqlite3_free(errMsg);
        throw std::runtime_error("Query execution error");
    }
}
