#pragma once
#include <deque>
#include <string>
#include "Book.h"
#include "Author.h"
#include "Reader.h"
#include "Borrow.h"
#include "Date.h"

class Library {
    private:
        std::deque<Book> books_;
        std::deque<Author> authors_;
        std::deque<Reader> readers_;
        std::deque<Borrow> borrows_;
    public:
        Library();

        const std::deque<Book>& getBooks() const;
        const std::deque<Author>& getAuthors() const;
        const std::deque<Reader>& getReaders() const;
        const std::deque<Borrow>& getBorrows() const;

        void addBook(const std::string& title, const Author& autor, const std::string& langage,
                    const std::string& gender, const std::string& isbn, const Date& datePublication);
        bool deleteBook(const std::string& title);

        void addReader(const std::string& identifiant, const std::string& lastname, const std::string& firstname);
        bool deleteReader(const std::string& lastname);

        void addAuthor(int id, const std::string& firstname, const std::string& lastname, const Date& birthday);
        bool deleteAuthor(const std::string& lastname);

        bool isBorrowed(const std::string& isbn) const;
        bool borrowBook(const std::string& isbn, const std::string& readerId, const Date& date);
        bool returnBook(const std::string& isbn, const std::string& readerId);

        void displayData() const;
        std::deque<Book> findBooksByAuthor(const std::string& lastname) const;
        std::deque<Book> getBorrowedBooks() const;
        double borrowedPercentage() const;
        std::deque<Book> getBooksBorrowedBy(const std::string& readerId) const;
        std::deque<std::pair<Reader, int>> readerRanking() const;
};