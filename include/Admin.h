#ifndef ADMIN_H
#define ADMIN_H

#include "Hotel.h"
#include <string>

class Admin {
private:
    const std::string password = "admin123";   // simple fixed password

    bool askPassword();

public:
    void runAdminMenu(Hotel& hotel);
};

#endif
