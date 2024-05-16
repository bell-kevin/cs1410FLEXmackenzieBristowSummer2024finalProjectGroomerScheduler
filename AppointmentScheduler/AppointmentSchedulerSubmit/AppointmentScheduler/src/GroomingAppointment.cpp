#include "GroomingAppointment.h"
#include <iomanip>

double GroomingAppointment::GetGroomingPrice() const {
    return grooming_price_;
}

void GroomingAppointment::SetGroomingPrice(double grooming_price) {
    grooming_price_ = (grooming_price <0) ? 0 : grooming_price;
}

double GroomingAppointment::GetBill() const {
    return grooming_price_;
}

void GroomingAppointment::Display(std::ostream &out) const {
    Appointment :: Display(out);
    out << "Time:    " << GetDateTime().GetDate() << " " << GetDateTime().GetTime() << std::endl;
    out << "Client:  " << GetClient().GetName() << std::endl;
    out << "Groomer: " << GetGroomer().GetFirstName() << " " << GetGroomer().GetLastName() << " " << GetGroomer().GetPhone() << std::endl;
    out << "Price:   $" << GetBill() << std::fixed << std::setprecision(2) << std::endl;
}