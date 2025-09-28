#pragma once
#include "IPartner.hpp"
#include <string>



class RestaurantOwner: public Partner{
    public:
    RestaurantOwner(string name):Partner(name){}
};