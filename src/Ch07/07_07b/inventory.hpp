#pragma once //only include this header file once, VS code supports this but not all compilers do.

//alternative is include card below, supported by all compilers. not needed here because of using pragma but there is no harm in having it. 

#ifndef INVENTORY_H //if not defined
#define INVENTORY_H

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

//only initialising the class functions here, will define them in inventory.cpp
//don't need to give parameter types here but also fine to do so as long as they match the function in .cpp file

class Inventory{
public:
    // Default Constructor
    Inventory();

    // Overloaded Constructor
    Inventory(int capacity_i);

    // Destructor
    ~Inventory();

    // Add item to inventory
    void addItem(const std::string& item);

    // Remove item from inventory
    void removeItem(const std::string& item);

    // Access item by index
    std::string getItem(int index) const;

    // Get number of items in the inventory
    int getItemCount() const;

    // Display inventory contents
    void displayInventory() const;

private:
    std::vector<std::string> *items; // Pointer to a vector of items
    int capacity; // Maximum number of items allowed
};

#endif //INVENTORY_H

