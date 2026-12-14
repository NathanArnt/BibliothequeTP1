#pragma once
#include <ostream>

class Date {
    private:
        int month_;
        int day_;
        int year_;
        static bool isDate(int month, int day, int year);
    public:
        Date(int month, int day, int year);
        int getMonth() const;
        int getDay() const;
        int getYear() const;
        friend std::ostream& operator<<(std::ostream& os, const Date& date);
};