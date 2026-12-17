#include <iostream>
#include "StreetVendor.h"
using namespace std;

StreetVendor::StreetVendor(string name,
    string goods,
    string location,
    int goal) {
        Name = name;
        Goods = goods;
        Location = location;
        Daily_Goal = goal;
    }

    void StreetVendor::DisplayInfo() {
       
        cout << Name << " sells " << Goods << " and is located at: " << Location << " current daily goal is: $" << Daily_Goal << endl;
    
    }

    void StreetVendor::Relocate(string new_location) {
       if (new_location.find("Manhattan") != string::npos) {
        Location = new_location;
        cout << Name << " has relocated to: " << new_location << endl;
    } 
    
    else {
        cout << "Relocation denied: Must stay in Manhattan!" << endl;
    } 
}
