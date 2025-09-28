#pragma once
#include "unordered_map"
#include "User.hpp"
#include "Common.hpp"
#include "Dish.hpp"
#include "Restaurant.hpp"
#include <string>


class Order{
    User* user;
    Restaurant* restaurant;
    unordered_map<Dish*, int> dishquantity;
    ORDER_STATUS status;
    public:
    Order(User* myuser, Restaurant* myrest, unordered_map<Dish*,int> mydishes):
    user(myuser),restaurant(myrest),dishquantity(mydishes){status=ORDER_STATUS::ACCEPTED;}

    string username(){
        return user->getname();
    }
    unordered_map<Dish*,int> getdishes(){
        return dishquantity;
    }
    Location* getuserloc(){
        return user->getlocation();
    }

    Location* getrestloc(){
        return restaurant->getloc();
    }
    string restname(){
        return restaurant->getname();
    }
};