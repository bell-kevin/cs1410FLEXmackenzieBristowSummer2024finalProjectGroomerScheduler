#ifndef DATE_TIME_H
#define DATE_TIME_H
#include <iostream>
#include <string>
#include "vector"

class DateTime{
private:
    int month_{};
    int day_{};
    int year_{};
    int hours_{};
    int mins_{};
    std::string meridiem_;

public:
    explicit DateTime(const std::string& date, const std::string& time = "12:00am");

    //Getters
    std::string GetDate() const;
    std::string GetTime() const;

    //Setters
    void SetDate(const std::string& date);
    void SetTime(const std::string& time);


    friend std::ostream& operator<<(std::ostream& out, const DateTime& dateTime);
};



#endif //DATE_TIME_H
