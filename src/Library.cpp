#include "../headers/Library.h"
#include <iostream>

Library::Library() {}

// ---------- Getters ----------
const std::deque<Book>& Library::getBooks() const     { return books_; }
const std::deque<Author>& Library::getAuthors() const { return authors_; }
const std::deque<Reader>& Library::getReaders() const { return readers_; }
const std::deque<Borrow>& Library::getBorrows() const { return borrows_; }

// ---------- Auteurs ----------
void Library::addAuthor(int id, const std::string& firstname, const std::string& lastname, const Date& birthday) {
    authors_.emplace_back(id, firstname, lastname, birthday);
}

bool Library::deleteAuthor(const std::string& lastname) {
    for (auto it = authors_.begin(); it != authors_.end(); ++it) {
        if (it->getLastname() == lastname) {
            authors_.erase(it);
            return true;
        }
    }
    return false;
}

// ---------- Lecteurs ----------
void Library::addReader(const std::string& identifiant, const std::string& lastname, const std::string& firstname) {
    readers_.emplace_back(identifiant, lastname, firstname);
}

bool Library::deleteReader(const std::string& lastname) {
    for (auto it = readers_.begin(); it != readers_.end(); ++it) {
        if (it->getLastname() == lastname) {
            for (const Borrow& b : borrows_) {
                if (b.getReaderId() == it->getIdentifiant()) return false;
            }
            readers_.erase(it);
            return true;
        }
    }
    return false;
}

// ---------- Livres ----------
void Library::addBook(const std::string& title, const Author& autor, const std::string& langage,
                      const std::string& gender, const std::string& isbn, const Date& datePublication) {
    books_.emplace_back(title, autor, langage, gender, isbn, datePublication);
}

bool Library::deleteBook(const std::string& title) {
    for (auto it = books_.begin(); it != books_.end(); ++it) {
        if (it->getTitle() == title) {
            if (it->isBorrowed()) return false;
            books_.erase(it);
            return true;
        }
    }
    return false;
}

// ---------- Emprunts ----------
bool Library::isBorrowed(const std::string& isbn) const {
    for (const Book& b : books_) {
        if (b.getIsbn() == isbn) return b.isBorrowed();
    }
    return false;
}

bool Library::borrowBook(const std::string& isbn, const std::string& readerId, const Date& date) {
    bool readerFound = false;
    for (const Reader& r : readers_) {
        if (r.getIdentifiant() == readerId) { readerFound = true; break; }
    }
    if (!readerFound) return false;

    for (Book& b : books_) {
        if (b.getIsbn() == isbn) {
            if (b.isBorrowed()) return false;
            b.setBorrowed(true);
            borrows_.emplace_back(isbn, readerId, date);
            return true;
        }
    }
    return false;
}

bool Library::returnBook(const std::string& isbn, const std::string& readerId) {
    for (auto it = borrows_.begin(); it != borrows_.end(); ++it) {
        if (it->getIsbn() == isbn && it->getReaderId() == readerId) {
            for (Book& b : books_) {
                if (b.getIsbn() == isbn) { b.setBorrowed(false); break; }
            }
            borrows_.erase(it);
            return true;
        }
    }
    return false;
}
void Library::displayData() const {
    std::cout << "=== Auteurs ===" << std::endl;
    for (const Author& a : authors_) std::cout << a << std::endl;

    std::cout << "\n=== Livres ===" << std::endl;
    for (const Book& b : books_) std::cout << b << std::endl;

    std::cout << "\n=== Lecteurs ===" << std::endl;
    for (const Reader& r : readers_) std::cout << r << std::endl;
}

std::deque<Book> Library::findBooksByAuthor(const std::string& lastname) const{
    std::deque<Book> result;
    for(const Book b : books_) {
        if(b.getAutor().getLastname() == lastname) {
            result.push_back(b);
        }
    }
    return result;
}
std::deque<Book> Library::getBorrowedBooks() const {
    std::deque<Book> result;
    for (Book b : books_){
        if(b.isBorrowed()){
            result.push_back(b);
        }
    }
    return result;
}
double Library::borrowedPercentage() const {
    if(books_.empty() == true) {
        return 0.0;
    }
    else {
        return getBorrowedBooks().size() * 100 / books_.size();
    }
}
std::deque<Book> Library::getBooksBorrowedBy(const std::string& readerId) const{
    std::deque<Book> result;
    for (const Borrow& br : borrows_) {
        if (br.getReaderId() == readerId) {
            for(Book b : books_) {
                if(b.getIsbn() == br.getIsbn()) {
                    result.push_back(b);
                    break;
                }
           }
        }
    }
    return result;
}
std::deque<std::pair<Reader, int>> Library::readerRanking() const {
    std::deque<std::pair<Reader, int>> ranking;

    for (const Reader& r : readers_) {
        int count = 0;
        for (const Borrow& br : borrows_) {
            if (br.getReaderId() == r.getIdentifiant()) count++;
        }
        ranking.push_back({r, count});
    }

    std::sort(ranking.begin(), ranking.end(),
        [](const std::pair<Reader, int>& a, const std::pair<Reader, int>& b) {
            return a.second > b.second;   // ordre décroissant
        });

    return ranking;
}