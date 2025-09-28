#pragma once
#include<mutex>
#include "unordered_map"
#include "DeliveryPartner.hpp"
// class Deliverypartner;
#include <string>


class Deliverypartnermanager{
    private:
    static Deliverypartnermanager* deliverypartnermgrinstance;
    static std::mutex mtx;
    unordered_map<string, Deliverypartner*> deliverypartnermap; //name object

    public:
    static Deliverypartnermanager* getdelmgrinstance();
    void adddeliverypartner(string name, Deliverypartner* partner);
    Deliverypartner* getdeliverypartner(string name);
    unordered_map<string, Deliverypartner*> getmapdel(){
        return deliverypartnermap;
    }

};

