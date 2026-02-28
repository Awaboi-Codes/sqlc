#pragma once
#include <mysql/mysql.h>
#include <iostream>
#include <vector>

namespace sqlc {
    class sqlConnection {
    private:
        MYSQL *conn;
        MYSQL_RES *res;
    public:
        sqlConnection(const char* host, const char* user, const char* password, const char* database);
        ~sqlConnection();
        void query(const char* sql);
        std::vector<MYSQL_ROW> getResult();
    };
}