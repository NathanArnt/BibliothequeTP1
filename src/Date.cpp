#include "../headers/Date.h"
#include <stdexcept>
#include <string>

Date::Date(int month, int day, int year) : month_(month), day_(day), year_(year) {
    if (!isDate(month, day, year)) {
        throw std::invalid_argument("Invalid date: "
            + std::to_string(month) + "/"
            + std::to_string(day) + "/"
            + std::to_string(year));
    }
}

int Date::getDay() const {
    return this->day_;
}
int Date::getMonth() const {
    return this->month_;
}
int Date::getYear() const  {
    return this->year_;
}

bool Date::isDate(int month, int day, int year) {
    if (month < 1 || month > 12) return false;
    if (day < 1 || day > 31) return false;

    bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (month == 2 && day > (leap ? 29 : 28)) return false;
    if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30) return false;
    return true;
}

std::ostream& operator<<(std::ostream& os, const Date& d) {
    os << d.getDay() << "/" << d.getMonth() << "/" << d.getYear();
    return os;
}