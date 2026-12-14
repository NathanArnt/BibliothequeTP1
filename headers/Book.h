#pragma once
#include <string>
#include "Date.h"
#include "Author.h"

class Book {
    private : 
        std::string title_;  
        Author autor_;  
        std::string language_;  
        std::string gender_;
        Date datePublication_;
        std::string isbn_;
        bool borrowed_ = false;
    public:
        Book(const std::string& title,const Author& autor,const std::string& language,const std::string& gender,const std::string& isbn, const Date& datePublication);
        std::string getTitle() const;
        Author getAutor() const;
        std::string getLanguage() const;
        std::string getGender() const;
        std::string getIsbn() const;
        Date datePublication() const;
        bool isBorrowed() const;
        void setBorrowed(bool borrowed);
        friend std::ostream& operator<<(std::ostream& os, const Book& b);    
};