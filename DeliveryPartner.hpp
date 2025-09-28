#pragma once
#include<iostream>
#include <string>

#include "IPartner.hpp"
#include "Common.hpp"
#include "DeliveryMetadata.hpp"

using namespace std;

class Deliverypartner: public Partner{
    private:
    string name;
    public:
    Deliverypartner(string name):Partner(name){}

    void performdelivery(string orderid,DeliveryMetadata* delmetadata){
        int restlat= delmetadata->getrestloc()->getlat();
        int restlongi=delmetadata->getrestloc()->getlong();

        int userlat= delmetadata->getuserloc()->getlat();
        int userlong= delmetadata->getuserloc()->getlong();

        cout<<"performing delivery for order id"<<orderid<<"at locations"<<endl;
    };


};
