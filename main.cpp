
#include <iostream>
#include <string>
using namespace std;

// Class 1: Kennel
class Kennel
{
public:
    int kennelID;
    string size;
    int dailyRate;

    // Constructor
    Kennel()
    {
        kennelID = 0;
        size = "";
        dailyRate = 0;
    }

    Kennel(int id, string s, int rate)
    {
        kennelID = id;
        size = s;
        dailyRate = rate;
    }

    void displayKennel()
    {
        cout << "Kennel ID: " << kennelID
             << " | Size: " << size
             << " | Daily Rate: Rs." << dailyRate << endl;
    }
};


// Class 2: Pet
class Pet
{
public:
    string petName;
    string petSize;

    // Constructor
    Pet(string name, string size)
    {
        petName = name;
        petSize = size;
    }
};


// Class 3: BoardingCenter
class BoardingCenter
{
private:

    // Array of kennel objects
    Kennel kennels[3];

    // Reservation records
    struct Reservation
    {
        string customerName;
        string petName;
        int kennelID;
        int checkIn;
        int checkOut;
        int amount;
    };

    Reservation records[20];
    int recordCount;

    // Static data member
    static int totalReservations;

public:

    // Constructor
    BoardingCenter()
    {
        kennels[0] = Kennel(101, "Small", 300);
        kennels[1] = Kennel(102, "Medium", 500);
        kennels[2] = Kennel(103, "Large", 700);

        recordCount = 0;
    }

    // Display all kennels
    void displayKennels()
    {
        cout << "\nAvailable Kennels:\n";

        for (int i = 0; i < 3; i++)
        {
            kennels[i].displayKennel();
        }
    }

    // Check pet size compatibility
    bool checkCompatibility(string petSize, string kennelSize)
    {
        int pet, kennel;

        if (petSize == "Small")
            pet = 1;
        else if (petSize == "Medium")
            pet = 2;
        else
            pet = 3;

        if (kennelSize == "Small")
            kennel = 1;
        else if (kennelSize == "Medium")
            kennel = 2;
        else
            kennel = 3;

        return kennel >= pet;
    }

    // Make reservation
    void makeReservation()
    {
        string customer, petName, petSize;
        int id, checkIn, checkOut;
        int rate = 0;

        cout << "\nEnter Customer Name: ";
        cin >> customer;

        cout << "Enter Pet Name: ";
        cin >> petName;

        cout << "Enter Pet Size (Small/Medium/Large): ";
        cin >> petSize;

        cout << "Enter Kennel ID: ";
        cin >> id;

        cout << "Enter Check-in Day: ";
        cin >> checkIn;

        cout << "Enter Check-out Day: ";
        cin >> checkOut;

        try
        {
            if (checkOut <= checkIn)
            {
                throw "Invalid reservation dates!";
            }

            int index = -1;

            // Find selected kennel
            for (int i = 0; i < 3; i++)
            {
                if (kennels[i].kennelID == id)
                {
                    index = i;
                    break;
                }
            }

            if (index == -1)
            {
                throw "Invalid Kennel ID!";
            }

            // Check pet size
            if (!checkCompatibility(petSize, kennels[index].size))
            {
                throw "Incompatible Pet Size! Select a bigger kennel.";
            }

            // Check overlapping reservations
            for (int i = 0; i < recordCount; i++)
            {
                if (records[i].kennelID == id &&
                    checkIn < records[i].checkOut &&
                    checkOut > records[i].checkIn)
                {
                    throw "Kennel already booked for these dates!";
                }
            }

            if (recordCount >= 20)
            {
                throw "Reservation storage is full!";
            }

            // Calculate bill
            rate = kennels[index].dailyRate;

            int days = checkOut - checkIn;
            int bill = rate * days;

            // Store reservation
            records[recordCount].customerName = customer;
            records[recordCount].petName = petName;
            records[recordCount].kennelID = id;
            records[recordCount].checkIn = checkIn;
            records[recordCount].checkOut = checkOut;
            records[recordCount].amount = bill;

            recordCount++;

            // Increase static counter
            totalReservations++;

            cout << "\nReservation Successful!\n";

            cout << "\n----- BILL DETAILS -----\n";
            cout << "Customer Name: " << customer << endl;
            cout << "Pet Name: " << petName << endl;
            cout << "Kennel ID: " << id << endl;
            cout << "Total Days: " << days << endl;
            cout << "Daily Rate: Rs." << rate << endl;
            cout << "Total Bill: Rs." << bill << endl;
        }

        catch (const char* error)
        {
            cout << "\nReservation Failed: " << error << endl;
        }
    }

    // Static member function
    static void displayOccupancy()
    {
        cout << "\nTotal Reservations: "
             << totalReservations << endl;
    }

    // Display all reservations
    void displayReservations()
    {
        cout << "\n----- RESERVATION RECORDS -----\n";

        if (recordCount == 0)
        {
            cout << "No reservations found.\n";
            return;
        }

        for (int i = 0; i < recordCount; i++)
        {
            cout << "\nCustomer: "
                 << records[i].customerName;

            cout << "\nPet: "
                 << records[i].petName;

            cout << "\nKennel ID: "
                 << records[i].kennelID;

            cout << "\nCheck-in: "
                 << records[i].checkIn;

            cout << "\nCheck-out: "
                 << records[i].checkOut;

            cout << "\nBill: Rs."
                 << records[i].amount << endl;
        }
    }
};


// Definition of static data member
int BoardingCenter::totalReservations = 0;


// Main Function
int main()
{
    BoardingCenter center;

    int choice;

    do
    {
        cout << "\n\n================================";
        cout << "\n PET BOARDING CENTRE MANAGEMENT";
        cout << "\n================================";

        cout << "\n1. Display Kennels";
        cout << "\n2. Make Reservation";
        cout << "\n3. Display Reservations";
        cout << "\n4. Display Occupancy";
        cout << "\n5. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            center.displayKennels();
            break;

        case 2:
            center.makeReservation();
            break;

        case 3:
            center.displayReservations();
            break;

        case 4:
            BoardingCenter::displayOccupancy();
            break;

        case 5:
            cout << "\nThank You for Using the System!";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 5);

    return 0;
}