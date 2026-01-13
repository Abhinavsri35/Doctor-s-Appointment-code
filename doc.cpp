#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Doctor {
    string name;
    string specialization;
};

struct Appointment {
    string patientName;
    string doctorName;
    string date;
    string time;
    string address;
};

vector<Doctor> doctors;
vector<Appointment> appointments;

void displayMenu() {
    cout << "********** Doctor Appointment System **********" << endl;
    cout << "1. Add Doctor" << endl;
    cout << "2. Book Appointment" << endl;
    cout << "3. View Appointments" << endl;
    cout << "4. Exit" << endl;
    cout << "***********************************************" << endl;
}

void addDoctor() {
    Doctor doctor;
    cout << "Enter Doctor Name: ";
    cin.ignore();
    getline(cin, doctor.name);
    cout << "Enter Doctor Specialization: ";
    getline(cin, doctor.specialization);
    doctors.push_back(doctor);
    cout << "Doctor added successfully!" << endl;
}

void bookAppointment() {
    Appointment appointment;
    cout << "Enter Patient Name: ";
    cin.ignore();
    getline(cin, appointment.patientName);
    cout << "Available Doctors:" << endl;
    for (int i = 0; i < doctors.size(); i++) {
        cout << i + 1 << ". " << doctors[i].name << " (" << doctors[i].specialization << ")" << endl;
    }
    int choice;
    cout << "Select Doctor (Enter the number): ";
    cin >> choice;
    if (choice < 1 || choice > doctors.size()) {
        cout << "Invalid choice." << endl;
        return;
    }
    appointment.doctorName = doctors[choice - 1].name;
    cout << "Enter Appointment Date (DD/MM/YYYY): ";
    cin.ignore();
    getline(cin, appointment.date);
    cout << "Enter Appointment Time: ";
    getline(cin, appointment.time);
    appointments.push_back(appointment);
    cout<< "Enter your Address: ";
    getline(cin,appointment.address);
    cout << "Appointment booked successfully!" << endl;
    cout<< " PROCEED FOR PAYMENT OF RS.500 " << endl;
    
}

void viewAppointments() {
    cout << "********** Appointments **********" << endl;
    for (const Appointment& appointment : appointments) {
        cout << "Patient: " << appointment.patientName << endl;
        cout << "Doctor: " << appointment.doctorName << endl;
        cout << "Date: " << appointment.date << endl;
        cout << "Time: " << appointment.time << endl;
        cout<< " DOCTOR WILL REACH AT YOUR LOCATION ON GIVEN DATE AND TIME"<<endl;
        cout << "---------------------------------" << endl;
    }
    cout << "*********************************" << endl;
}
int main() {
    int choice;
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                addDoctor();
                break;
            case 2:
                bookAppointment();
                break;
            case 3:
                viewAppointments();
                break;
            case 4:
                cout << "Exiting program. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
} 
