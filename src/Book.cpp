#include "../headers/Book.h"
#include <string>

Book::Book(const std::string& title,const Author& autor, const std::string& langage, const std::string& gender, const std::string& isbn, const Date& datePublication):title_(title), autor_(autor), language_(langage), gender_(gender), isbn_(isbn), datePublication_(datePublication) {};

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
bool Book::isBorrowed() const {
    return this->borrowed_;
}
void Book::setBorrowed(bool borrowed) {
    this->borrowed_ = borrowed;
}
std::ostream& operator<<(std::ostream& os, const Book& b) {
    os << "Titre : " << b.getTitle() << ", Auteur : " << b.getAutor() << ", Genre : " << b.getGender()
       << ", Date Publication : " << b.datePublication() << ", Isbn : " << b.getIsbn()
       << ", Langue : " << b.getLanguage() << ", emprunté : " << b.isBorrowed();
    return os;
};