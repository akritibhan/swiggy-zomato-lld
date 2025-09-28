#pragma once
#include <vector>
#include "DishAddOn.hpp"
#include "Common.hpp"
#include <string>


class Dish{
    string name;
    CUISINE cuis;
    int price;
    bool avail;
   
    
    std::vector<DishAddOn*> addons;

    public:
    Dish(string name, CUISINE cuisine, int price):name(name),cuis(cuisine),price(price){}

    void AddOns(DishAddOn* add){
        addons.push_back(add);
    }

    int gettotalprice(){
        int totalprice=0;
        for(auto extra: addons){
            totalprice+=extra->getprice();
        }
        return totalprice;
    }

    string DishName(){
        return name;
    }



};