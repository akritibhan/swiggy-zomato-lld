#pragma once
#include<mutex>
#include "unordered_map"
#include <string>


#include "Order.hpp"
#include "DeliveryMetadata.hpp"
#include "Foodmanager.hpp"
#include "DeliveryManager.hpp"

class OrderMgr{
    private:
    OrderMgr(){
        deliverymgr= DeliveryManager::getdelmgrinstance();
        foodmgr= FoodManager::getfoodmgrinstance();
    }

    static OrderMgr* ordermgrinstance;
    static std::mutex mtx;
    unordered_map<string ,Order*> ordermap; //orderid order ptr
    DeliveryManager* deliverymgr;
    FoodManager* foodmgr;
    void managedelivery(string orderid, Order* ord);
    void managefood(string orderid, Order* ord);

    public:
    static OrderMgr* getordermgrinstance();
    void createorder(string orderid, Order* order);
    Order* getorder(string orderid);

};