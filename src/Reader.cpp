#include "../headers/Reader.h"
#include <string>
#include <vector>

Reader::Reader(std::string identifiant, std::string lastname, std::string firstname):identifiant_(identifiant),lastname_(lastname), firstname_(firstname){};

std::string Reader::getFirstname() const {
    return this->firstname_;
};
std::string Reader::getIdentifiant() const {
    return this->identifiant_;
};
std::string Reader::getLastname() const {
    return this->lastname_;
};
std::vector<std::string> Reader::getIsbnBorrowed() const {
    return this->isbnBorrowed;
};