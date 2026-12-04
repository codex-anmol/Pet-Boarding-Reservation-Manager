# 🐾 Pet Boarding Centre Management System

## 📌 About the Project
The Pet Boarding Centre Management System is a C++ based project that manages pet kennel reservations.

It allows users to reserve kennels for pets according to their size and calculates the total stay bill based on the number of days.

The project uses Object-Oriented Programming (OOP) concepts such as classes, objects, constructors, static members, arrays of objects and exception handling.

## 🚀 Features

- Manage pet details.
- Store kennel information.
- Three types of kennels: Small, Medium and Large.
- Different daily rates for each kennel.
- Reserve kennels for pets.
- Check kennel availability.
- Prevent double booking.
- Handle incompatible pet sizes using exceptions.
- Calculate total boarding bills.
- Count total reservations using static members.
- Display total occupancy.

## 🛠️ Technologies Used

- **Programming Language:** C++
- **IDE:** Visual Studio Code
- **Header Files:** iostream, string

## 📚 OOP Concepts Used

1. **Classes and Objects:** Three classes: Pet, Kennel and BoardingCenter.
2. **Constructors:** Initialize pet and kennel details.
3. **Static Data Members:** Count total successful reservations.
4. **Static Member Function:** Display total reservations.
5. **Array of Objects:** Store multiple kennel objects.
6. **Exception Handling:** Handle booking errors using try, throw and catch.

## 🏠 Kennel Details

| Kennel ID | Pet Size | Daily Rate |
|---|---|---|
| 101 | Small | ₹300 |
| 102 | Medium | ₹500 |
| 103 | Large | ₹800 |

## 🧾 Bill Calculation

Total Bill = Daily Rate × Number of Days

Example:

- Pet Name: Bruno
- Kennel ID: 101
- Daily Rate: ₹300
- Stay Duration: 3 Days
- **Total Bill: ₹900**

## ⚠️ Exception Handling

The project handles two major reservation errors:

- **Double Booking:** If a kennel is already reserved, another reservation is rejected.
- **Incompatible Pet Size:** If the pet's size does not match the kennel's allowed size, the reservation is rejected.

## ▶️ How to Run the Project

1. Download or clone this repository.
2. Open the project folder in Visual Studio Code.
3. Create or open the C++ source file.
4. Compile the program using:

```bash
g++ main.cpp -o petboarding
```

## 📸 Expected Output

The program displays:

- Available kennel details.
- Successful kennel reservations.
- Pet information.
- Individual boarding bills.
- Exception messages for invalid reservations.
- Total successful reservations.

## 🎯 Project Objective

The main objective of this project is to understand how C++ Object-Oriented Programming concepts can be used to develop a simple real-world reservation management system.

## 👩‍💻 Author

**Anmol Sharma**

B.Tech – Computer Science and Engineering

