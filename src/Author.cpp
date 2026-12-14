#include "../headers/Author.h"

Author::Author(int id,const std::string firstname,const std::string lastname, const Date birthday  ):id_(id),firstname_(firstname),lastname_(lastname),birthday_(birthday){};

int Author::getId() const {
    return this->id_;
}
std::string Author::getFirstname() const {
    return this->firstname_;
}
std::string Author::getLastname() const {
    return this->lastname_;
}
Date Author::getBirthday() const {
    return this->birthday_;
}
std::string Author::showName() const {
    return getFirstname()+" "+getLastname();
}
std::ostream& operator<<(std::ostream& os, const Author& a) {
    os << "Id :" << a.getId() << ", Prénom : " << a.getFirstname() << ", Nom :" << a.getLastname() << ", Date de naissance :" << a.getBirthday();
    return os;
};