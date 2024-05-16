#ifndef APPOINTMENTS_HAIRCUT_H
#define APPOINTMENTS_HAIRCUT_H
#include "GroomingAppointment.h"

class HaircutAppointment : public GroomingAppointment{
private:
    double haircut_price_;

public:
    HaircutAppointment(Person groomer, Pet client, const std::string& date, const std::string& time, double grooming_price, double haircut_price):
            GroomingAppointment(groomer, client, date, time, grooming_price), haircut_price_(haircut_price){};
    ~HaircutAppointment() override = default;

    //Getters
    double GetHaircutPrice() const;

    //Setters
    void SetHaircutPrice(double haircut_price);

    //Others
    virtual double GetBill() const;
    virtual void Display(std::ostream& out) const;

};

#endif //APPOINTMENTS_HAIRCUT_H
