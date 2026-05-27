#ifndef HOTEL_H
#define HOTEL_H

#include <vector>
#include <string>
#include "Guest.h"

class Hotel {
private:
    std::vector<Guest> guests;

    bool isRoomTaken(int roomNo) const;

public:
    void checkIn();
    void displayAllGuests() const;
    void searchGuest(const std::string& searchName) const;
    void showSummary() const;
};

#endif
