#include <iostream>
#include <limits>
#include <string>
#include "Hotel.h"
#include "Admin.h"   // add this line

using namespace std;

int main() {
    Hotel hillValley;
    Admin admin;     // add admin object
    int choice;
    string name;

    while (true) {
        cout << "HILL VALLEY HOTEL - GUEST RECORD\n";
        cout << "1. Check In Guest\n";
        cout << "2. Display All Guests\n";
        cout << "3. Search Guest by Name\n";
        cout << "4. Admin: View Summary\n";   // new option
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            hillValley.checkIn();
            break;

        case 2:
            hillValley.displayAllGuests();
            break;

        case 3:
            cout << "Enter guest name to search: ";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            getline(cin, name);
            hillValley.searchGuest(name);
            break;

        case 4:
            admin.runAdminMenu(hillValley);   // call admin menu
            break;

        case 5:
            cout << "Thank you for using Hill Valley Hotel system.\n";
            return 0;

        default:
            cout << "Invalid choice. Please try again.\n\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
    }

    return 0;
}
