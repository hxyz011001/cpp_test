#include <iostream>
#include <mysql.h>

int main() {
    // Update these values for your local MySQL server
    const char* host = "127.0.0.1";
    const unsigned int port = 3306;
    const char* user = "root";
    const char* password = "123456";
    const char* database = "test0304";

    MYSQL* conn = mysql_init(nullptr);
    if (conn == nullptr) {
        std::cerr << "mysql_init failed" << std::endl;
        return 1;
    }

    if (mysql_real_connect(conn, host, user, password, database, port, nullptr, 0) == nullptr) {
        std::cerr << "Connection failed: " << mysql_error(conn) << std::endl;
        mysql_close(conn);
        return 1;
    }

    std::cout << "MySQL connected successfully" << std::endl;

    // Query all rows from salaries and print them.
    if (mysql_query(conn, "SELECT emp_no, salary, from_date, to_date FROM salaries") == 0) {
        MYSQL_RES* result = mysql_store_result(conn);
        if (result != nullptr) {
            std::cout << "emp_no\tsalary\tfrom_date\tto_date" << std::endl;

            MYSQL_ROW row;
            while ((row = mysql_fetch_row(result)) != nullptr) {
                std::cout
                    << (row[0] ? row[0] : "NULL") << '\t'
                    << (row[1] ? row[1] : "NULL") << '\t'
                    << (row[2] ? row[2] : "NULL") << '\t'
                    << (row[3] ? row[3] : "NULL") << std::endl;
            }

            mysql_free_result(result);
        } else {
            std::cerr << "Failed to read result: " << mysql_error(conn) << std::endl;
        }
    } else {
        std::cerr << "Query failed: " << mysql_error(conn) << std::endl;
    }

    mysql_close(conn);
    return 0;
}
