#pragma once
#include "Common.hpp"
#include <string>


class DeliveryMetadata{
    private:
    string orderid;
    Location* userloc;
    Location* restloc;

    public:
    DeliveryMetadata(string name, Location* userloc, Location* restloc): orderid(name),userloc(userloc),restloc(restloc){}
   

    Location* getuserloc(){
        return userloc;
    }

    Location* getrestloc(){
        return restloc;
    }
};