#include "Appointment.h"
#include "iostream"

const Person &Appointment::GetGroomer() const {
    return groomer_;
}

const Pet &Appointment::GetClient() const {
    return client_;
}

const DateTime &Appointment::GetDateTime() const {
    return date_time_;
}

void Appointment::Display(std::ostream &os) const {
    }
