#include "../headers/Book.h"
#include <string>

Book::Book(const std::string title,const Author autor, const std::string langage, const std::string gender, const std::string isbn, const Date datePublication):title_(title), autor_(autor), language_(langage), gender_(gender), isbn_(isbn), datePublication_(datePublication) {};

std::string Book::getTitle() const {
    return this->title_;
};
Author Book::getAutor() const {
    return this->autor_;
};
std::string Book::getGender() const {
    return this->gender_;
};
std::string Book::getIsbn() const {
    return this->isbn_;
};
std::string Book::getLanguage() const {
    return this->language_;
};
Date Book::datePublication() const {
    return this->datePublication_;
}