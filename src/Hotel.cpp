#include "Hotel.h"
#include <iostream>
#include <string>

using namespace std;

bool Hotel::isRoomTaken(int roomNo) const {
    for (const Guest& g : guests) {
        if (g.getRoomNo() == roomNo) {
            return true;
        }
    }
    return false;
}

void Hotel::checkIn() {
    string name;
    int roomNo, daysStay;

    cout << "Enter guest name: ";
    getline(cin >> ws, name);

    cout << "Enter room number: ";
    cin >> roomNo;

    // Room number sanity check (optional, tweak range as you like)
    if (roomNo < 1 || roomNo > 100) {
        cout << "Invalid room number. Please choose between 1 and 100.\n\n";
        return;
    }

    // Validate: no duplicate room
    if (isRoomTaken(roomNo)) {
        cout << "Room " << roomNo << " is already booked.\n\n";
        return;
    }

    cout << "Enter days of stay: ";
    cin >> daysStay;

    Guest g;
    g.setData(name, roomNo, daysStay);
    guests.push_back(g);

    cout << "\nGuest checked in successfully!\n\n";
}

void Hotel::displayAllGuests() const {
    if (guests.empty()) {
        cout << "No guests in the hotel.\n\n";
        return;
    }

    cout << "\n--- ALL GUESTS IN HILL VALLEY HOTEL ---\n";
    for (const Guest& g : guests) {
        g.displayInfo();
    }
}

void Hotel::searchGuest(const string& searchName) const {
    bool found = false;
    for (const Guest& g : guests) {
        if (g.getName() == searchName) {
            cout << "\n--- GUEST FOUND ---\n";
            g.displayInfo();
            found = true;
        }
    }
    if (!found) {
        cout << "Guest '" << searchName << "' not found.\n\n";
    }
}

void Hotel::showSummary() const {
    int totalGuests = guests.size();
    double totalRevenue = 0.0;

    for (const Guest& g : guests) {
        totalRevenue += g.calculateBill();
    }

    cout << "\n--- GUEST SUMMARY (ADMIN ONLY) ---\n";
    cout << "Total guests: " << totalGuests << "\n";
    cout << "Total revenue: $" << totalRevenue << "\n\n";
}
