// Author: Hamza Sanaullah
// OOP Pillar: Inheritance
// Commit #1: Starter structure for RegularCard and StudentCard

#ifndef CARDTYPES_H
#define CARDTYPES_H

#include "MetroCard.h"

// RegularCard inherits from MetroCard (Rs. 40 fare)
class RegularCard : public MetroCard {
public:
    // Pass values to the parent MetroCard constructor
    RegularCard(int id, string name, double initialBalance)
        : MetroCard(id, name, initialBalance) {}

    // Override pure virtual deductFare()
    bool deductFare() {
        cout << "RegularCard fare deduction (Rs. 40) - coming in Commit #2." << endl;
        return false;
    }

    // Override pure virtual displayDetails()
    void displayDetails() const {
        cout << "[Regular Card] ID: " << getCardID()
             << " | Name: " << getHolderName()
             << " | Balance: Rs. " << getBalance() << endl;
    }
};

// StudentCard inherits from MetroCard (Rs. 20 fare)
class StudentCard : public MetroCard {
public:
    // Pass values to the parent MetroCard constructor
    StudentCard(int id, string name, double initialBalance)
        : MetroCard(id, name, initialBalance) {}

    // Override pure virtual deductFare()
    bool deductFare() {
        cout << "StudentCard fare deduction (Rs. 20) - coming in Commit #2." << endl;
        return false;
    }

    // Override pure virtual displayDetails()
    void displayDetails() const {
        cout << "[Student Card] ID: " << getCardID()
             << " | Name: " << getHolderName()
             << " | Balance: Rs. " << getBalance() << endl;
    }
};

#endif
