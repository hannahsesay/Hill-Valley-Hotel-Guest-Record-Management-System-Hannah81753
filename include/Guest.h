#ifndef GUEST_H
#define GUEST_H

#include <string>

class Guest {
private:
    std::string name;
    int roomNo;
    int daysStay;

public:
    Guest();

    void setData(const std::string& n, int r, int d);

    std::string getName() const;
    int getRoomNo() const;
    int getDaysStay() const;

    double calculateBill() const;
    void displayInfo() const;
};

#endif
