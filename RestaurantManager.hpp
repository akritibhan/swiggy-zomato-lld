#pragma once
#include <mutex>
#include "unordered_map"
#include "Restaurant.hpp"
#include <string>



class Restaurantmanager{
    private:
    Restaurantmanager();
    static Restaurantmanager* Restaurantmanagerinstance;
    static std::mutex mtx;

    unordered_map<string, Restaurant*> restmap; //name obj pointer

    public:
    static Restaurantmanager* getinstancerestmanager();
    void addrest(string restname, Restaurant* resta);
    Restaurant* getrestaurant(string restname);

};