#include<iostream>
#include "Strategymgr.hpp"
#include <string>

using namespace std;

StrategyMgr* StrategyMgr::StrategyMgrinstance=NULL;
mutex StrategyMgr::mtx;

StrategyMgr* StrategyMgr::getstratmgrinstance(){
    if(StrategyMgrinstance==NULL){
        lock_guard<mutex> lock(mtx);
        if(StrategyMgrinstance==NULL){
            StrategyMgrinstance= new StrategyMgr();
        }
    }
    return StrategyMgrinstance;
}

Deliverypartmatstrategy* StrategyMgr::strategy(DeliveryMetadata* metadata){
    cout<<"choosing location strategy for now "<<endl;
    return new Locbasedstrategy(); //for now
}