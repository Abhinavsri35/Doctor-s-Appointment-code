🩺 Doctor Appointment System (C++)

A simple console-based Doctor Appointment System built using C++.
This project allows users to add doctors, book appointments, and view booked appointments through a menu-driven interface.

📌 Features

➕ Add doctors with name and specialization

📅 Book appointments with available doctors

👀 View all booked appointments

💻 Simple menu-driven console UI

📦 Uses STL (vector, string) for data storage

🛠️ Technologies Used

Language: C++

Concepts:

Structures (struct)

Vectors (STL)

Functions

Menu-driven programming

Input handling

📂 Project Structure
Doctor-Appointment-System/
│
├── main.cpp        # Main source code
└── README.md       # Project documentation

▶️ How the Program Works

The program displays a menu with four options:

Add Doctor

Book Appointment

View Appointments

Exit

Add Doctor

Enter doctor’s name and specialization.

Doctor details are stored in a vector.

Book Appointment

Enter patient name.

Select a doctor from the available list.

Enter appointment date, time, and address.

Appointment is stored and payment message is shown.

View Appointments

Displays all booked appointments with patient name, doctor name, date, and time.

🧪 Sample Menu Output
********** Doctor Appointment System **********
1. Add Doctor
2. Book Appointment
3. View Appointments
4. Exit
***********************************************

⚙️ How to Run the Program
1️⃣ Compile the code
g++ main.cpp -o appointment

2️⃣ Run the executable
./appointment


(For Windows)

appointment.exe

🚀 Future Enhancements

Add doctor availability check

Store data using files or databases

Add appointment cancellation

Add login system for patients and doctors

Improve input validation
