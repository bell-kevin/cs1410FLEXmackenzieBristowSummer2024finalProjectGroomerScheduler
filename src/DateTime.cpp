#include "DateTime.h"
#include <sstream>
#include <iomanip>

DateTime::DateTime(const std::string& date, const std::string& time) {
    SetDate(date);
    SetTime(time);
}

std::string DateTime::GetDate() const {
    std::stringstream ss;
    ss << std::setfill('0') << std::setw(2) << month_ << "/" <<std::setfill('0')<< std::setw(2) << day_ << "/" << year_;
    return ss.str();
}

std::string DateTime::GetTime() const {
    std::stringstream ss;
    ss << hours_ << ":" << std::setfill('0') << std::setw(2) << mins_ << meridiem_;
    return ss.str();
}

void DateTime::SetDate(const std::string& date) {
    //M-D-YYYY
    //MM-DD-YYYY
    //MM-D-YYYY
    //correct output MM/DD/YYYY
    std::stringstream ss(date);
    char discard;
    ss>> month_>> discard >> day_ >> discard >>year_;
}

void DateTime::SetTime(const std::string& time) {
    char discard;
    std::stringstream time_stream(time);
    time_stream >> hours_ >> discard >> mins_ >> meridiem_;
    if (hours_ >= 12) {
        if (hours_ > 12) {
            hours_ -= 12;
        }
        meridiem_ = "pm";
    } else {
        meridiem_ = "am";
    }
}

std::ostream& operator<<(std::ostream& out, const DateTime& dateTime) {
    out << dateTime.GetDate() << " " << dateTime.GetTime();
    return out;
}

