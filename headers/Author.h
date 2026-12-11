#pragma once
#include "Date.h"
#include <string>
class Author {
    private:
        std::string id_;
        std::string firstname_;
        std::string lastname_;
        Date birthday_;
    public:
        Author(const std::string id, const std::string firstname, const std::string lastname, const Date birthday);
        std::string getId() const;
        std::string getFirstname() const;
        std::string getLastname() const;
        const Date getBirthday();
        std::string showName() const;
};