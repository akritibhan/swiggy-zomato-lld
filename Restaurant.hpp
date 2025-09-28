#pragma once
#include<iostream>
#include "Common.hpp"
#include "Menu.hpp"
#include <string>

#include "RestaurantOwner.hpp"

using namespace std;

class Restaurant{
    string name;
    Location* loc;
    bool avail;
    RestaurantOwner* owner;
    Menu* menu;

    public:
    Restaurant(string name, Location* loc, RestaurantOwner* owner){avail=true,menu=NULL;}

    void addmenu(Menu* thismenu){
        menu=thismenu;
    }
    bool isavail(){
        return avail;
    }

    string getname(){
        return name;
    }

    Location* getloc(){
        return loc;
    }

    bool preparefood(string orderid, unordered_map<Dish*,int> dishquantity){
        cout<<"Started preparing food for order id "<<orderid;
        return true;

    }

   
};