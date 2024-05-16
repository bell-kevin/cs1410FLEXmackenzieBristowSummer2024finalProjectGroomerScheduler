#ifndef APPOINTMENTS_PERSON_H
#define APPOINTMENTS_PERSON_H
#include <iostream>
#include "string"

class Person{
private:
    std::string first_name_;
    std::string last_name_;
    std::string phone_;

    //Formatted methods
    static std::string FormatName(const std::string& name) ;
    static std::string FormatPhoneNumber(const std::string& phone) ;

public:
    Person(const std::string& first_name, const std::string& last_name, const std::string& phone):
            first_name_(FormatName(first_name)), last_name_(FormatName(last_name)), phone_(FormatPhoneNumber(phone)){};

    //Getters
    std::string GetFirstName() const;
    std::string GetLastName() const;
    std::string GetPhone() const;

    // Setters
    void SetFirstName(const std::string& first_name);
    void SetLastName(const std::string& last_name);
    void SetPhone(const std::string& phone);

    //Others
    bool operator ==(const Person& person) const;
    friend std::ostream& operator<<(std::ostream& out, const Person& person);

};

#endif //APPOINTMENTS_PERSON_H
