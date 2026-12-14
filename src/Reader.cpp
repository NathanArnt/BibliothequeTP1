#include "../headers/Reader.h"
#include <ostream>
#include <string>

Reader::Reader(const std::string& identifiant, const std::string& lastname, const std::string& firstname):identifiant_(identifiant),lastname_(lastname), firstname_(firstname){};

std::string Reader::getFirstname() const {
    return this->firstname_;
};
std::string Reader::getIdentifiant() const {
    return this->identifiant_;
};
std::string Reader::getLastname() const {
    return this->lastname_;
};
std::ostream& operator<<(std::ostream& os, const Reader& r) {
    os << "Id :" << r.getIdentifiant() << ", Prénom : " << r.getFirstname() << ", Nom :" << r.getLastname();
    return os;
};