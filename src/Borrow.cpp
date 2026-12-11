#include "../headers/Borrow.h"

Borrow::Borrow(const Book book,const Date dateBorrowing,const Reader readerId):book_(book),dateBorrowing_(dateBorrowing), readerId_(readerId){};

Book Borrow::getBook() const {
    return this->book_;
};
Date Borrow::getDateBorrowing() const {
    return this->dateBorrowing_;
};
Reader Borrow::getReader() const {
    return this->readerId_;
};