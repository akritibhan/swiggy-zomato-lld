#include "Foodmanager.hpp"
#include <mutex>
#include <string>
#include <unordered_map>
using namespace std;

FoodManager* FoodManager::Foodmgrinstance=NULL;
std::mutex FoodManager::mtx;

FoodManager* FoodManager::getfoodmgrinstance(){
    if(Foodmgrinstance==NULL){
        lock_guard<mutex> lock(mtx);
        if(Foodmgrinstance==NULL){
            Foodmgrinstance= new FoodManager();
        }
    }
    return Foodmgrinstance;
}

void FoodManager::preparefood(string orderid, string restname,unordered_map<Dish*,int> dishquantity){
    Restaurantmanager* restmanager= Restaurantmanager::getinstancerestmanager();
    Restaurant* restaurant= restmanager->getrestaurant(restname);
    restaurant->preparefood(orderid,dishquantity);
};