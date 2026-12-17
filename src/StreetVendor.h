#pragma once
#include <string>
using namespace std;

class StreetVendor {
    
    private:

    string Name;
    string Goods;
    string Location;
    int Daily_Goal;

    public:

    StreetVendor(string name,
    string goods,
    string location,
    int goal);
    
    void DisplayInfo();
    void Relocate(string new_location);
};
