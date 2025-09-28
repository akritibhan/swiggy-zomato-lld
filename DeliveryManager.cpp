
#include<iostream>
#include "DeliveryManager.hpp"
#include <mutex>
#include <string>

using namespace std;

DeliveryManager* DeliveryManager::delmgrinstance=NULL;
std::mutex DeliveryManager::mtx;

DeliveryManager* DeliveryManager::getdelmgrinstance(){
    if(delmgrinstance==NULL){
        lock_guard<mutex> lock(mtx);
        if(delmgrinstance==NULL){
            delmgrinstance= new DeliveryManager();

        }
    }
    return delmgrinstance;
}

void DeliveryManager::managedelivery(string orderid, DeliveryMetadata* metadata){
    StrategyMgr* strateg= StrategyMgr::getstratmgrinstance();
    Deliverypartmatstrategy* strat=strateg->strategy(metadata);

    vector<Deliverypartner*> deliverypartners= strat->matchdelpartners(metadata);
    Deliverypartner* deliverypart= deliverypartners[0];
    cout<<"Assigned delivery partner is "<<deliverypart->getname()<<endl;
    
};