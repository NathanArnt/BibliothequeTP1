#include "../headers/Borrow.h"

Borrow::Borrow(const std::string& isbn, const std::string& readerId, const Date& dateBorrowing):isbn_(isbn), readerId_(readerId), dateBorrowing_(dateBorrowing) {}

std::string Borrow::getIsbn() const {
    return this->isbn_;
}
std::string Borrow::getReaderId() const {
    return this->readerId_;
}
Date Borrow::getDateBorrowing() const {
    return this->dateBorrowing_;
}