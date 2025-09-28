
#include "Ordermgr.hpp"
#include <mutex>
#include <string>
using namespace std;

OrderMgr* OrderMgr::ordermgrinstance=NULL;
std::mutex OrderMgr::mtx;

OrderMgr* OrderMgr::getordermgrinstance(){
    if(ordermgrinstance==NULL){
        lock_guard<mutex> lock(mtx);
        if(ordermgrinstance==NULL){
            ordermgrinstance=new OrderMgr();
        }
    }
    return ordermgrinstance;
}

void OrderMgr::managedelivery(string orderid, Order* order){
    DeliveryMetadata* metadata = new DeliveryMetadata(orderid, order->getuserloc(), order->getrestloc());
    deliverymgr->managedelivery(orderid,metadata);
}

void OrderMgr::managefood(string orderid, Order* order){
    foodmgr->preparefood(orderid,order->restname(),order->getdishes());
}

void OrderMgr::createorder(string orderid, Order* order){
    managefood(orderid,order);
    managedelivery(orderid,order);
}

Order* OrderMgr::getorder(string ordername){
    return ordermap[ordername];

}
