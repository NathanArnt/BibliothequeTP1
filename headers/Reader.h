#pragma once
#include <string>
class Reader {
    private : 
        std::string identifiant_;
        std::string lastname_;
        std::string firstname_;
    public:
        Reader(const std::string& identifiant,const std::string& lastname,const std::string& firstname);
        std::string getIdentifiant() const;
        std::string getLastname() const;
        std::string getFirstname() const;
        friend std::ostream& operator<<(std::ostream& os, const Reader& r);
};