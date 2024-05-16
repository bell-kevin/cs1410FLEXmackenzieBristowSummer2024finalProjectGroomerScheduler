#include "Scheduler.h"
#include <iostream>

using namespace std;

int main() {


    Scheduler scheduler("../../data/appointments.csv"); // Assuming appointments are stored in "appointments.txt"

    int choice;
    do {
        cout << "What would you like to do?\n"
                     "1. See List of Groomers\n"
                     "2. See all Days with Appointments\n"
                     "3. See Appointments with a certain date\n"
                     "4. Filter Appointments with a specific groomer and date\n"
                     "5. See All Appointments\n"
                     "6. Exit\n";
        cin >> choice;

        switch (choice) {
            case 1: {
                set<string> groomers = scheduler.GetGroomers();
                cout << "List of Groomers:\n";
                for (const auto& groomer : groomers) {
                    cout << groomer << endl;
                }
                break;
            }
            case 2: {
                set<string> dates = scheduler.GetAppointmentDates();
                cout << "Days with Appointments:\n";
                for (const auto& date : dates) {
                    cout << date << endl;
                }
                break;
            }
            case 3: {
                string date;
                cout << "Enter the date (MM/DD/YYYY): ";
                cin >> date;
                auto appointments = scheduler.GetAppointmentsByDate(date);
                cout << "Appointments on " << date << ":\n";
                for (const auto& appointment : appointments) {
                    appointment->Display(cout);
                    cout << endl;
                }
                break;
            }
            case 4: {
                string groomerFirstName, groomerLastName, date;
                cout << "Enter groomer's first name: ";
                cin >> groomerFirstName;
                cout << "Enter groomer's last name: ";
                cin >> groomerLastName;
                cout << "Enter the date (MM/DD/YYYY): ";
                cin >> date;
                auto filteredAppointments = scheduler.Filter(groomerFirstName, groomerLastName, date);
                cout << "Filtered Appointments:\n";
                for (const auto& appointment : filteredAppointments) {
                    appointment->Display(cout);
                    cout << std::endl;
                }
                break;
            }
            case 5: {
                vector<shared_ptr<Appointment>> allAppointments = scheduler.GetAppointments();
                cout << "All Appointments:\n";
                for (const auto& appointment : allAppointments) {
                    appointment->Display(cout);
                    cout << endl;
                }
                break;
            }
            case 6:
                cout << "Thank you for using the program. Goodbye!";
                break;
            default:
                cout << "Invalid choice. Please try again."<<endl;
        }
    } while (choice != 6);

    return 0;
}