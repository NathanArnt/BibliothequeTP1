#pragma once
#include <iostream>
#include <ostream>

class Date {
    private : 
        int month_;
        int day_;
        int year_;
        bool isDate(int month, int day);
    public:
        Date(int month, int day, int year);
        int getMonth() const;
        int getDay() const;
        int getYear() const;
        friend std::ostream& operator<<(std::ostream& os, const Date& date);
};