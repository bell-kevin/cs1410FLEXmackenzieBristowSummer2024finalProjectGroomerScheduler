#include "Person.h"
#include <iostream>

std::string Person::GetFirstName() const {
    return FormatName(first_name_);
}

std::string Person::GetLastName() const {
    return FormatName(last_name_);
}

std::string Person::GetPhone() const {
    return FormatPhoneNumber(phone_);
}

void Person::SetFirstName(const std::string& first_name) {
    first_name_ = FormatName(first_name);
}

void Person::SetLastName(const std::string& last_name) {
    last_name_ = FormatName(last_name);
}

void Person::SetPhone(const std::string& phone) {
    phone_ = FormatPhoneNumber(phone);
}

std::string Person::FormatName(const std::string& name) {
    if (name.empty()){
        return "";
    }

    std::string formatted_name = name;
    formatted_name[0] = std::toupper(formatted_name[0]);
    for (size_t i = 1; i < formatted_name.length(); ++i) {
        formatted_name[i] = std::tolower(formatted_name[i]);

    }
    return formatted_name;
}

std::string Person::FormatPhoneNumber(const std::string& phone) {
    if (phone.empty()) {
        return "";
    }
    if(phone.length()<12) {
        return phone.substr(0, 3) + "-" + phone.substr(3, 3) + "-" + phone.substr(6);
    }
    else{
        return phone;
    }
}

bool Person::operator==(const Person& person) const {
    return (first_name_ == person.first_name_ && last_name_ == person.last_name_ && phone_ == person.phone_);
}

std::ostream& operator<<(std::ostream& out, const Person& person) {
    out << person.first_name_ << " " << person.last_name_ << " " << person.phone_;
    return out;
}