#include <iomanip>
#include "HaircutAppointment.h"

double HaircutAppointment::GetHaircutPrice() const {
    return haircut_price_;
}

void HaircutAppointment::SetHaircutPrice(double haircut_price)  {
    haircut_price_ = (haircut_price <0) ? 0 : haircut_price;
}

double HaircutAppointment::GetBill() const {
    return haircut_price_ + GetGroomingPrice();
}

void HaircutAppointment::Display(std::ostream &out) const {
    GroomingAppointment :: Display(out);
    out << "Haircut Price:   $" << haircut_price_ << std::fixed << std::setprecision(2) << std::endl;
}