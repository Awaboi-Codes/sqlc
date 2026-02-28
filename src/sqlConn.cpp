#include "sqlConn.h"

namespace sqlc {
    sqlConnection::sqlConnection(const char* host, const char* user, const char* password, const char* database) {
        this -> conn = mysql_init(NULL);
        if (!mysql_real_connect(conn, host, user, password, database, 3306, NULL, 0)) {
            std::cerr << "Connection failed: " << mysql_error(conn) << "\n";
            this -> conn = nullptr;
        }
    }

    sqlConnection::~sqlConnection() {
        if (this -> res) mysql_free_result(this -> res);
        if (conn) mysql_close(conn);
    }

    void sqlConnection::query(const char* sql) {
        mysql_query(conn, sql);
    }

    std::vector<MYSQL_ROW> sqlConnection::getResult() {
        this -> res = mysql_store_result(conn);
        if (!this -> res) {
            std::cerr << "Query failed: " << mysql_error(conn) << "\n";
        }
        std::vector<MYSQL_ROW> rows;
        MYSQL_ROW row;
        while ((row = mysql_fetch_row(this -> res))) {
            rows.push_back(row);
        }
        return rows;
    }
}