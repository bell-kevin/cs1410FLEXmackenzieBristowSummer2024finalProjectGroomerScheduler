#include "Scheduler.h"
#include "HaircutAppointment.h"
#include "GroomingAppointment.h"

std::vector<std::shared_ptr<Appointment>> Scheduler::appointments_;

Scheduler::Scheduler(const std::string &file_name) {
    LoadAppointments(file_name);
}


std::vector<std::shared_ptr<Appointment>> Scheduler::GetAppointments() {
    return appointments_;
}

std::set<std::string> Scheduler::GetAppointmentDates() {
    std::set<std::string> dates;
    for (const auto& appointment : appointments_) {
        dates.insert(appointment->GetDateTime().GetDate());
    }
    return dates;
}

std::set<std::string> Scheduler::GetGroomers() {
    std::set<std::string> groomers;
    for (const auto& appointment : appointments_) {
        groomers.insert(appointment->GetGroomer().GetFirstName() + " " + appointment->GetGroomer().GetLastName());
    }
    return groomers;
}

std::vector<std::shared_ptr<Appointment>> Scheduler::GetAppointmentsByDate(const std::string& date) {
    std::vector<std::shared_ptr<Appointment>> appointmentsByDate;
    std::string formattedDate = convertDateFormat(date);
    for (const auto& appointment : appointments_) {
        appointment->GetDateTime().GetDate();
        if(appointment->GetDateTime().GetDate() == formattedDate) {
            appointmentsByDate.push_back(appointment);
        }
    }
    return appointmentsByDate;
}

void Scheduler::LoadAppointments(const std::string& filename) {
    appointments_.clear();  // Clear the vector before loading new data

    std::ifstream fin(filename);
    std::string line;

    if (!fin.is_open()) {
        throw std::runtime_error("Failed to open file: " + filename);
    }
    while(std::getline(fin, line)) {
        std::istringstream iss(line);
        std::string type;
        std::getline(iss, type, ',');

        // Parse appointment details based on type
        if (type == "H" || type == "G") {
            std::string groomerFirstName, groomerLastName, groomerPhone;
            std::string ownerFirstName, ownerLastName, ownerPhone, petName, petType;
            double grooming_price = 0.0, haircut_price = 0.0;
            std::string date, time;

            std::getline(iss, groomerFirstName, ',');
            std::getline(iss, groomerLastName, ',');
            std::getline(iss, groomerPhone, ',');
            std::getline(iss, ownerFirstName, ',');
            std::getline(iss, ownerLastName, ',');
            std::getline(iss, ownerPhone, ',');
            std::getline(iss, petName, ',');
            std::getline(iss, petType, ',');
            std::string temp;
            std::getline(iss, temp, ',');
            grooming_price = std::stod(temp);
            if (type == "H") {
                std::getline(iss, temp, ',');
                haircut_price = std::stod(temp);
            }
            std::getline(iss, date, ',');
            date = convertDateFormat(date);  // Convert the date format
            std::getline(iss, time, ',');
            // Create appointment object
            if (type == "H") {
                appointments_.push_back(std::make_shared<HaircutAppointment>(
                        Person(groomerFirstName, groomerLastName, groomerPhone),
                        Pet(ownerFirstName, ownerLastName, ownerPhone, petName, petType),
                        date, time, grooming_price, haircut_price));
            } else if (type == "G") {
                appointments_.push_back(std::make_shared<GroomingAppointment>(
                        Person(groomerFirstName, groomerLastName, groomerPhone),
                        Pet(ownerFirstName, ownerLastName, ownerPhone, petName, petType),
                        date, time, grooming_price));
            }


        }
    }
    fin.close();

}

std::vector<std::shared_ptr<Appointment>>
Scheduler::Filter(const std::string &groomerFirstName, const std::string &groomerLastName, const std::string &date) {
    std::string formattedDate = convertDateFormat(date);
    std::vector<std::shared_ptr<Appointment>> filteredAppointments;
    for (const auto &appointment: appointments_) {
        if(appointment->GetDateTime().GetDate() == formattedDate &&
        appointment->GetGroomer().GetFirstName()== groomerFirstName&&
        appointment->GetGroomer().GetLastName() ==groomerLastName){
            filteredAppointments.push_back(appointment);
        }
    }
    return filteredAppointments;
}

std::ostream &operator<<(std::ostream &out, const Scheduler &scheduler) {
    for (const auto &appointment: Scheduler::appointments_) {
        out << "Time:    " << appointment->GetDateTime() << std::endl;
        out << "Client:  " << appointment->GetClient().GetName() << std::endl;
        out << "Groomer: " << appointment->GetGroomer().GetFirstName() << " "
            << appointment->GetGroomer().GetLastName() << " " << appointment->GetGroomer().GetPhone() << std::endl;
        out << "Price:   $" << appointment->GetBill() << "\n" << std::endl;
    }
    return out;
}

std::string Scheduler::convertDateFormat(const std::string &date) {
    std::istringstream iss(date);
    std::string month, day, year;
    std::getline(iss, month, '-');
    std::getline(iss, day, '-');
    std::getline(iss, year, '-');

    // Check for negative numbers
    if (month[0] == '-') throw std::runtime_error("Invalid month: " + month);
    if (day[0] == '-') throw std::runtime_error("Invalid day: " + day);
    if (year[0] == '-') throw std::runtime_error("Invalid year: " + year);

    // Ensure month and day are two digits
    if (month.size() == 1) month = "0" + month;
    if (day.size() == 1) day = "0" + day;

    return month + "/" + day + "/" + year;
}