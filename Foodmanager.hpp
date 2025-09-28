#pragma once
#include<mutex>
#include <string>

#include "unordered_map"
#include "RestaurantManager.hpp"

class FoodManager{
    private:
    FoodManager();
    static FoodManager* Foodmgrinstance;
    static std::mutex mtx;

    public:
    static FoodManager* getfoodmgrinstance();
    void preparefood(string orderid, string restaurant,unordered_map<Dish*,int> dishquantity);

};