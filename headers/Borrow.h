#pragma once
#include <string>
#include "Date.h"

class Borrow {
    private:
        std::string isbn_;
        std::string readerId_;
        Date dateBorrowing_;
    public:
        Borrow(const std::string& isbn, const std::string& readerId, const Date& dateBorrowing);
        std::string getIsbn() const;
        std::string getReaderId() const;
        Date getDateBorrowing() const;
};