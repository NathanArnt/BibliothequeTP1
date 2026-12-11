#include "../headers/Author.h"

Author::Author(const std::string id,const std::string firstname,const std::string lastname, const Date birthday  ):id_(id),firstname_(firstname),lastname_(lastname),birthday_(birthday){};

std::string Author::getId() const {
    return this->id_;
}
std::string Author::getFirstname() const {
    return this->firstname_;
}
std::string Author::getLastname() const {
    return this->lastname_;
}
const Date Author::getBirthday() {
    return this->birthday_;
}
std::string Author::showName() const {
    return getFirstname()+" "+getLastname();
}