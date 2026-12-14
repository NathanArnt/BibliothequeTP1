#include <iostream>
#include <string>
#include <stdexcept>
#include "headers/Library.h"

// Affiche le résultat d'un test avec OK / ERREUR selon ce qu'on attendait
void test(const std::string& label, bool result, bool expected) {
    std::cout << (result == expected ? "[OK]     " : "[ERREUR] ")
              << label << " -> " << result << std::endl;
}

int main() {
    std::cout << std::boolalpha;
    Library lib;

    // ---------- Auteurs ----------
    Author hugo(1, "Victor", "Hugo", Date(2, 26, 1802));
    Author camus(2, "Albert", "Camus", Date(11, 7, 1913));
    Author verne(3, "Jules", "Verne", Date(2, 8, 1828));
    Author orwell(4, "George", "Orwell", Date(6, 25, 1903));

    for (const Author& a : {hugo, camus, verne, orwell}) {
        lib.addAuthor(a.getId(), a.getFirstname(), a.getLastname(), a.getBirthday());
    }

    // ---------- Livres (date de publication simplifiée au 1er janvier) ----------
    lib.addBook("Les Miserables",               hugo,   "Francais", "Roman",           "ISBN-001", Date(1, 1, 1862));
    lib.addBook("Notre-Dame de Paris",          hugo,   "Francais", "Roman",           "ISBN-002", Date(1, 1, 1831));
    lib.addBook("Les Contemplations",           hugo,   "Francais", "Poesie",          "ISBN-003", Date(1, 1, 1856));
    lib.addBook("L'Etranger",                   camus,  "Francais", "Roman",           "ISBN-004", Date(1, 1, 1942));
    lib.addBook("La Peste",                     camus,  "Francais", "Roman",           "ISBN-005", Date(1, 1, 1947));
    lib.addBook("La Chute",                     camus,  "Francais", "Roman",           "ISBN-006", Date(1, 1, 1956));
    lib.addBook("Vingt mille lieues sous les mers", verne, "Francais", "Aventure",     "ISBN-007", Date(1, 1, 1870));
    lib.addBook("Le Tour du monde en 80 jours", verne,  "Francais", "Aventure",        "ISBN-008", Date(1, 1, 1872));
    lib.addBook("1984",                         orwell, "Anglais",  "Science-fiction", "ISBN-009", Date(1, 1, 1949));
    lib.addBook("La Ferme des animaux",         orwell, "Anglais",  "Satire",          "ISBN-010", Date(1, 1, 1945));

    // ---------- Lecteurs ----------
    lib.addReader("R001", "Dupont", "Marie");
    lib.addReader("R002", "Martin", "Lucas");
    lib.addReader("R003", "Bernard", "Emma");

    std::cout << "Bibliotheque : " << lib.getAuthors().size() << " auteurs, "
              << lib.getBooks().size() << " livres, "
              << lib.getReaders().size() << " lecteurs\n" << std::endl;

    Date today(12, 14, 2026);
    lib.displayData();
    // ---------- Emprunts ----------
    std::cout << "=== Emprunts ===" << std::endl;
    test("Marie emprunte Les Miserables",            lib.borrowBook("ISBN-001", "R001", today), true);
    test("Les Miserables est emprunte",              lib.isBorrowed("ISBN-001"), true);
    test("Marie re-emprunte Les Miserables",         lib.borrowBook("ISBN-001", "R001", today), false);
    test("Lucas emprunte Les Miserables",            lib.borrowBook("ISBN-001", "R002", today), false);
    test("Lucas emprunte 1984",                      lib.borrowBook("ISBN-009", "R002", today), true);
    test("Emma emprunte La Peste",                   lib.borrowBook("ISBN-005", "R003", today), true);
    test("Marie emprunte L'Etranger",                lib.borrowBook("ISBN-004", "R001", today), true);
    test("ISBN inconnu",                             lib.borrowBook("ISBN-999", "R001", today), false);
    test("Lecteur inconnu",                          lib.borrowBook("ISBN-002", "R999", today), false);
    std::cout << "Nombre d'emprunts en cours : " << lib.getBorrows().size() << " (attendu : 4)\n" << std::endl;
    lib.displayData();
    // ---------- Restitutions ----------
    std::cout << "=== Restitutions ===" << std::endl;
    test("Lucas rend Les Miserables (livre de Marie)", lib.returnBook("ISBN-001", "R002"), false);
    test("Les Miserables toujours emprunte",           lib.isBorrowed("ISBN-001"), true);
    test("Marie rend Les Miserables",                  lib.returnBook("ISBN-001", "R001"), true);
    test("Les Miserables est disponible",              lib.isBorrowed("ISBN-001"), false);
    test("Marie rend Les Miserables une 2e fois",      lib.returnBook("ISBN-001", "R001"), false);
    test("Lucas emprunte Les Miserables maintenant",   lib.borrowBook("ISBN-001", "R002", today), true);
    std::cout << std::endl;

    // ---------- Suppressions ----------
    std::cout << "=== Suppressions ===" << std::endl;
    test("Supprimer La Peste (emprunte)",           lib.deleteBook("La Peste"), false);
    test("Supprimer Notre-Dame de Paris (libre)",   lib.deleteBook("Notre-Dame de Paris"), true);
    test("Supprimer Emma (a un livre)",             lib.deleteReader("Bernard"), false);
    test("Emma rend La Peste",                      lib.returnBook("ISBN-005", "R003"), true);
    test("Supprimer Emma (plus de livre)",          lib.deleteReader("Bernard"), true);
    std::cout << std::endl;

    // ---------- Date invalide ----------
    std::cout << "=== Dates ===" << std::endl;
    try {
        Date d(2, 30, 2026);
        std::cout << "[ERREUR] 30/02/2026 acceptee" << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cout << "[OK]     Date refusee : " << e.what() << std::endl;
    }

    std::cout << "\n=== Livres de Hugo ===" << std::endl;
    for (const Book& b : lib.findBooksByAuthor("Hugo")) {
        std::cout << "- " << b.getTitle() << std::endl;
    }
    
    std::cout << "\n=== Livres empruntes ===" << std::endl;
    for (const Book& b : lib.getBorrowedBooks()) {
        std::cout << "- " << b.getTitle() << std::endl;
    }
    std::cout << "Pourcentage emprunte : " << lib.borrowedPercentage() << " %" << std::endl;

    std::cout << "\n=== Livres empruntes par Lucas (R002) ===" << std::endl;
    for (const Book& b : lib.getBooksBorrowedBy("R002")) {
        std::cout << "- " << b.getTitle() << std::endl;
    }
    
    std::cout << "\n=== Classement des lecteurs ===" << std::endl;
    int rank = 1;
    for (const auto& entry : lib.readerRanking()) {
        std::cout << rank++ << ". " << entry.first.getFirstname() << " "
                  << entry.first.getLastname() << " : " << entry.second << " livre(s)" << std::endl;
    }
    return 0;
}