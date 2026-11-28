/*# Pet Boarding Centre Reservation Management System

### 1. Introduction

My project is a Pet Boarding Centre Reservation Management System developed using C++. It is designed to manage kennel bookings for pets such as dogs and cats.

A pet boarding centre provides temporary accommodation for pets when their owners are travelling or unavailable.

The system manages kennel availability, reservation dates, pet size compatibility, booking charges, and total reservations.

### 2. Kennel Management

A kennel is a separate room or cage where a pet stays.

Each kennel has:
- Kennel ID
- Kennel size (Small, Medium, Large)
- Daily rental rate

Different kennels have different daily charges depending on their size.

### 3. Reservation Management

Customers can reserve a kennel for a particular period.

The system takes reservation details such as:
- Customer details
- Pet name and size
- Kennel number
- Check-in date
- Check-out date

Before confirming a reservation, the system checks whether the selected kennel is available.

### 4. Static Data Member

A static data member is shared by all objects of a class.

In this project, a static variable maintains the total number of reservations made.

Whenever a new reservation is successfully created, the reservation counter increases.

### 5. Static Member Function

A static member function is used to display the total reservation count or occupancy information.

It can be called directly using the class name without creating an object.

### 6. Exception Handling

Exception handling is used to manage errors and prevent invalid reservations.

There are two main exceptions in this project.

**Overlapping Reservation:** If a customer tries to book the same kennel for dates that overlap with an existing reservation, the system throws an exception.

**Incompatible Pet Size:** If a customer selects a small kennel for a large pet, the system throws an exception because the kennel is unsuitable.

We use try, throw, and catch to handle these exceptions.

### 7. Array of Objects

An array of objects is used to store multiple kennel records.

Each array element represents an individual kennel containing its own ID, size, and daily rate.

This makes kennel management easier.

### 8. Bill Calculation

After a successful reservation, the system calculates the total boarding charges.

Formula:

Total Bill = Daily Rate × Number of Days

For example, if the daily rate is ₹500 and the pet stays for 5 days, the total bill will be ₹2,500.

### 9. Main Objective

The main objective of this project is to make pet boarding reservations easier, prevent double bookings, ensure pet safety through size compatibility, maintain reservation records, and calculate accurate boarding bills.

### 10. Conclusion

This project demonstrates the practical implementation of C++ OOPs concepts such as classes, objects, constructors, static data members, static member functions, arrays of objects, and exception handling. It provides a simple way to manage pet boarding reservations efficiently.*/
#include <iostream>//static member fun,exceptional handling for kennel reservation, array of objects, bill calculation
#include <string>
using namespace std;
class Kennel {
private:
    int kennelID;
    string size;
    double dailyRate;
public:
    Kennel(int id, const string& kSize, double rate);
    int getKennelID() const;
    string getSize() const;
    double getDailyRate() const;
};
class Pet{
private:
    string name;
    string size;
public:
    Pet(const string& pName, const string& pSize);
    string getName() const;
    string getSize() const;
};
class BoardingCentre {
private:
    Kennel* kennels;
    int numKennels;
    static int totalReservations;  
};
