// Author: Abdul Raheem 
// OOP Pillar: Encapsulation & Abstraction (Abstract Base Class)
// Commit #1: Starter structure for MetroCard

#ifndef METROCARD_H
#define METROCARD_H

#include <iostream> 
#include <string> 
using namespace std;

class MetroCard
{
private:
// Private data members (Encapsulation: hidden from outside)
int cardID; 
string holderName;
double balance;

public:
// Constructor: sets up card details when a new card is created MetroCard(int id, string name, double initialBalance)
{ 
cardID = id;
holderName = name; 
balance = (initialBalance < 0) ? 0 : initialBalance;
}

// Virtual destructor for safe cleanup of derived classes 
virtual ~MetroCard() {} };
// Getters: safely read private values 
int getCardID() const { return cardID; } 
string getHolderName() const { return holderName; } 
double getBalance() const { return balance; }

// Pure virtual functions (Abstraction: child classes must implement these) 
virtual bool deductFare() = 0;
virtual void displayDetails() const = 0;
// TODO (Commit #2): Add addBalance() and protected subtractBalance() functions
};

#endif
