#include <mutex>
#include "RestaurantManager.hpp"
#include <string>



Restaurantmanager* Restaurantmanager::Restaurantmanagerinstance=NULL;
std::mutex Restaurantmanager::mtx;

Restaurantmanager* Restaurantmanager::getinstancerestmanager(){
    if(Restaurantmanagerinstance==NULL){
        lock_guard<mutex> lock(mtx); //apne aap unlock
        if(Restaurantmanagerinstance==NULL){
            Restaurantmanagerinstance= new Restaurantmanager();
        }
    }
    return Restaurantmanagerinstance;
}

void Restaurantmanager::addrest(string restname, Restaurant* rest){
    restmap[restname]= rest;
}

Restaurant* Restaurantmanager::getrestaurant(string name){
    return restmap[name];
}