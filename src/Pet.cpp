#include "Pet.h"
#include <iostream>

std::string Pet::GetName() const{
    return FormatName(name_);
}

std::string Pet::GetType() const {
    return type_;
}

Person Pet::GetOwner() const {
    return owner_;
}

void Pet::SetName(const std::string& name) {
    name_ = FormatName(name);
}

bool Pet::operator==(const Pet &pet) const {
    return(owner_ == pet.owner_ && name_ == pet.name_ && type_ == pet.type_);
}

std::ostream& operator<<(std::ostream& out, const Pet& pet){
    out << pet.name_ <<" "<< pet.type_ << " "<< pet.owner_;
    return out;
}

std::string Pet::FormatName(const std::string &name) {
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


