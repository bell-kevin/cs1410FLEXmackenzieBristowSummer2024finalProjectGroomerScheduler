#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include "Person.h"
#include "Pet.h"
#include "DateTIme.h"

class Appointment {
public:
    Appointment(const Person& groomer, const Pet& client, const std::string& date, const std::string& time): groomer_(groomer), client_(client), date_time_(date, time) {};
    virtual ~Appointment()= default;

    const Person& GetGroomer() const;
    const Pet& GetClient() const;
    const DateTime& GetDateTime() const;

    virtual double GetBill() const = 0;
    virtual void Display(std::ostream& os) const;

private:
    Person groomer_;
    Pet client_;
    DateTime date_time_;
};

#endif //APPOINTMENTS_APPOINTMENT_H
