#pragma once
#include "Date.h"
#include <string>
class Author {
    private:
        int id_;
        std::string firstname_;
        std::string lastname_;
        Date birthday_;
    public:
        Author(int id, const std::string firstname, const std::string lastname, const Date birthday);
        int getId() const;
        std::string getFirstname() const;
        std::string getLastname() const;
        Date getBirthday() const;
        std::string showName() const;
        friend std::ostream& operator<<(std::ostream& os, const Author& a);
};