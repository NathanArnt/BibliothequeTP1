#include "../headers/Date.h"
#include <ostream>
#include <string>

Date::Date(int month, int day, int year) : month_(month), day_(day), year_(year) {
    if (!isDate(month, day)) {
    throw std::invalid_argument("Invalid date: "
    + std::to_string(month) + "/"
    + std::to_string(day));
    }
};

int Date::getDay() const {
    return this->day_;
};
int Date::getMonth() const {
    return this->month_;
};
int Date::getYear() const {
    return this->year_;
};

bool Date::isDate(int month, int day) {
    if ((day < 1) || (day>31)) return false;
    if ((month <1) || (month>12)) return false;
    if ((month == 2) && (day > 28)) return false;
    if (((month == 4) || (month == 6) || (month == 9) || (month == 11)) && (day > 30)) return false;
    return true;
}

std::ostream& operator <<(std::ostream& os, const Date& d) {
    os<<d.getYear()<<d.getMonth()<<d.getDay();
    return os;
}
