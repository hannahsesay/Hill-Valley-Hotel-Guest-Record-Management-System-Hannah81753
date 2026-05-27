#include "Admin.h"
#include <iostream>
#include <string>
#include <limits>

using namespace std;

bool Admin::askPassword() {
    string input;
    cout << "Enter Admin password: ";
    cin >> input;

    if (input == password) {
        cout << "Login successful.\n\n";
        return true;
    } else {
        cout << "Incorrect password. Access denied.\n\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clean buffer
        return false;
    }
}

void Admin::runAdminMenu(Hotel& hotel) {
    int choice;

    // Only enter admin menu if password is correct
    if (!askPassword()) {
        return;
    }

    while (true) {
        cout << "--- ADMIN MENU ---\n";
        cout << "1. View Summary\n";
        cout << "2. Back to Main Menu\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            hotel.showSummary();
            break;

        case 2:
            cout << "Returning to main menu...\n\n";
            return;

        default:
            cout << "Invalid choice. Please try again.\n\n";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            break;
        }
    }
}
