#include "unordered_map"
#include "DeliveryPartnermgr.hpp"
#include <mutex>
#include <string>

Deliverypartnermanager* Deliverypartnermanager::deliverypartnermgrinstance=NULL;
std::mutex Deliverypartnermanager::mtx;

Deliverypartnermanager* Deliverypartnermanager::getdelmgrinstance(){
    if(deliverypartnermgrinstance==NULL){
        lock_guard<mutex> lock(mtx);
        if(deliverypartnermgrinstance==NULL){
            deliverypartnermgrinstance= new Deliverypartnermanager();
        }
    }
    return deliverypartnermgrinstance;
}

void Deliverypartnermanager::adddeliverypartner(string name, Deliverypartner* partner){
    deliverypartnermap[name]=partner;
}

Deliverypartner* Deliverypartnermanager::getdeliverypartner(string name){
    return deliverypartnermap[name];
}
