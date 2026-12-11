#include "Date.h"
#include "Reader.h"
#include "Book.h"

class Borrow {
    private :
        Date dateBorrowing_;
        Book book_;
        Reader readerId_;
    public:
        Borrow(const Book book, const Date dateBorrowing, const Reader readerId);
        Book getBook() const;
        Date getDateBorrowing() const;
        Reader getReader() const;
};