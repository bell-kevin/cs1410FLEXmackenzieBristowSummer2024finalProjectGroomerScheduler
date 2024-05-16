#ifndef APPOINTMENTS_PET_H
#define APPOINTMENTS_PET_H
#include "Person.h"
#include "iostream"
#include "string"

class Pet{
private:
    Person owner_;
    std::string name_;
    std::string type_;

    static std::string FormatName(const std::string& name) ;


public:
    Pet(const std::string& owner_first_name, const std::string& owner_last_name, const std::string& owner_phone, std::string name, std::string type):
    owner_(owner_first_name, owner_last_name, owner_phone), name_(name), type_(type){};

    //Getters
    std::string GetName() const;
    std::string GetType() const;
    Person GetOwner() const;

    //Setters
    void SetName(const std::string& name);

    //Others
    bool operator ==(const Pet& pet) const;
    friend std::ostream& operator<<(std::ostream& out, const Pet& pet);
};

#endif //APPOINTMENTS_PET_H
