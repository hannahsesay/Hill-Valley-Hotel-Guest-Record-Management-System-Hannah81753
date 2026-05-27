#include "Guest.h"
#include <iostream>

using namespace std;

Guest::Guest() : name(""), roomNo(0), daysStay(0) {}

void Guest::setData(const string& n, int r, int d) {
    name = n;
    roomNo = r;
    daysStay = d;
}

string Guest::getName() const {
    return name;
}

int Guest::getRoomNo() const {
    return roomNo;
}

int Guest::getDaysStay() const {
    return daysStay;
}

double Guest::calculateBill() const {
    const double ratePerDay = 100.0;
    return ratePerDay * daysStay;
}

void Guest::displayInfo() const {
    cout << "Name: " << name << "\n";
    cout << "Room No: " << roomNo << "\n";
    cout << "Days of Stay: " << daysStay << "\n";
    cout << "Total Bill: $" << calculateBill() << "\n";
    cout << "---------------------------\n";
}
