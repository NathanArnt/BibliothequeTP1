#pragma once
#include <string>
#include <vector>

class Reader {
    private : 
        std::string identifiant_;
        std::string lastname_;
        std::string firstname_;
        std::vector<std::string> isbnBorrowed;   // liste des ISBN empruntés
    public:
        Reader(std::string identifiant, std::string lastname, std::string firstname);
        std::string getIdentifiant() const;
        std::string getLastname() const;
        std::string getFirstname() const; 
        std::vector<std::string> getIsbnBorrowed() const;
};