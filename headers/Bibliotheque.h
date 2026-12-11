#include "../headers/Book.h"
#include "../headers/Author.h"
#include "../headers/Reader.h"
#include <deque>

class Bibliotheque {
    private:
        std::deque<Book> books_;
        std::deque<Author> authors_;
        std::deque<Reader> readers_;
    public:
        Bibliotheque();
        std::deque<Book> getBooks();
        std::deque<Author> getAuthors();
        std::deque<Reader> getReaders();
};