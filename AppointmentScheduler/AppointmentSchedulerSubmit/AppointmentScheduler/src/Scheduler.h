#ifndef APPOINTMENTS_SCHEDULER_H
#define APPOINTMENTS_SCHEDULER_H
#include <iostream>
#include <vector>
#include "set"
#include <memory>
#include <fstream>
#include <sstream>
#include "Appointment.h"
#include "Person.h"
#include "Pet.h"


class Scheduler {
private:
    static std::vector<std::shared_ptr<Appointment>> appointments_;

    static std::string convertDateFormat(const std::string& date);
public:
    explicit Scheduler(const std::string& file_name);

    ~Scheduler() = default;

    //Getters
    static std::vector<std::shared_ptr<Appointment>> GetAppointments();

    static std::set<std::string> GetAppointmentDates();

    static std::set<std::string> GetGroomers();

    static std::vector<std::shared_ptr<Appointment>> GetAppointmentsByDate(const std::string& date);

    static void LoadAppointments(const std::string &file_name);

    static std::vector<std::shared_ptr<Appointment>>
    Filter(const std::string& groomerFirstName, const std::string& groomerLastName, const std::string& date);

    friend std::ostream &operator<<(std::ostream& out, const Scheduler& scheduler);


};
#endif //APPOINTMENTS_SCHEDULER_H
