#include <mysql/mysql.h>
#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>
#include "sqlConn.h"

using boost::multiprecision::cpp_int;

int main() {
    sqlc::sqlConnection db = sqlc::sqlConnection("localhost", "admin", "admin", "test");
    db::query("HI");
}