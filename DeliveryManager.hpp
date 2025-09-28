#pragma once
#include<mutex>
#include <string>
#include "DeliveryMetadata.hpp"
#include "DeliveryPartner.hpp"
#include "DeliveryPartnermgr.hpp"
#include "Strategymgr.hpp"

class DeliveryManager{
    private:
    DeliveryManager();
    static DeliveryManager* delmgrinstance;
    static std::mutex mtx;

    public:
    static DeliveryManager* getdelmgrinstance();
    void managedelivery(string orderid, DeliveryMetadata* metdata);
};