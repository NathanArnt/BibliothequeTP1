#include <iostream>
#include <stdexcept>
#include "headers/Reader.h"
#include "headers/Date.h"
#include "headers/Book.h"
#include "headers/Borrow.h"

int main() {
    std::cout << "Hello Bibliotheque\n";

    Date d1(12, 27, 2005);

    try {
        Date d2(13, 27, 2005);
    } catch (const std::invalid_argument& e) {
        std::cout << "Erreur attendue : " << e.what() << "\n";
    }

    try {
        Date d3(13, 40, 2005);
    } catch (const std::invalid_argument& e) {
        std::cout << "Erreur attendue : " << e.what() << "\n";
    }
    Author a1("1", "J.K", "Rowling",d1);
    Reader r1("1", "Arnault", "Nathan");
    Book b1("Harry Potter", a1 , "Sci-Fi", "Français", "1901030130", d1);
    Borrow w1(b1, d1, r1);
    std::cout << "date : " << d1.getDay() << "/" << d1.getMonth() << "/" << d1.getYear()
              << ", lecteur : " << r1.getFirstname() << " " << r1.getLastname()
              << " (id " << r1.getIdentifiant() << ")"
              << ", livre : " << b1.getAutor().showName() << " - " << b1.getGender()
              << " - " << b1.getLanguage() << "\n"
              << " - " << w1.getBook().getIsbn() << " - " << d1 << " - " << w1.getReader().getIdentifiant();

    return 0;
}