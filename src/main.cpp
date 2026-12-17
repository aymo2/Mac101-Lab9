#include <iostream>
#include "StreetVendor.h"
using namespace std;

int main() {

    StreetVendor HalalGuys("53rd St. Halal", "Chicken & Rice","Midtown, 53rd & 6th", 1500);

    StreetVendor FlowerShop("Union Sq Blooms", "Fresh Flowers","Union Square Park entrance", 750);

    HalalGuys.DisplayInfo();

    FlowerShop.DisplayInfo();

    HalalGuys.Relocate("Manhattan, Times Square");
    
    FlowerShop.Relocate("Queens");

    HalalGuys.DisplayInfo();
    
    FlowerShop.DisplayInfo();

    return 0;

}
