#include <iostream>

#include "sqlite3.h"

#include "util/styles.hpp"
#include "util/util.hpp"

int main() {
    enableAnsiColors();
    clearScreen();
    
    sqlite3* db = nullptr;
    int rc = sqlite3_open_v2(
        "example.db", &db,
        SQLITE_OPEN_READWRITE | SQLITE_OPEN_CREATE,
        nullptr
    );
    if (rc != SQLITE_OK) {
        std::cerr << "DB open failed: " << sqlite3_errmsg(db) << Newline;
        sqlite3_close(db);
        return 1;
    }

    std::cout << "opened, SQLite " << sqlite3_libversion() << Newline;
    waitKeypress();
    sqlite3_close(db);

    quitGame();
    return 0;
}