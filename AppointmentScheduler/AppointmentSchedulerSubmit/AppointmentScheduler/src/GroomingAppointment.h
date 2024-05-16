#ifndef APPOINTMENTS_GROOMING_H
#define APPOINTMENTS_GROOMING_H
#include "iostream"
#include "string"
#include "Appointment.h"

class GroomingAppointment : public  Appointment{
private:
    double grooming_price_;
public:
    GroomingAppointment(Person groomer, Pet client, const std::string& date, const std::string& time, double grooming_price):
    Appointment(groomer, client, date, time), grooming_price_(grooming_price){};
    ~GroomingAppointment() override = default;

    //Getters
    double GetGroomingPrice() const;

    //Setters
    void SetGroomingPrice(double grooming_price);

    //Others
    virtual double GetBill() const;
    virtual void Display(std::ostream& out) const;

};

#endif //APPOINTMENTS_GROOMING_H
