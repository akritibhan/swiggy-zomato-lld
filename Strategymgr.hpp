#pragma once
#include<mutex>
#include "Deliverychargecalstrategy.hpp"
#include "Locbasedstrategy.hpp"
#include "Deliverypartnermatchingstrategy.hpp"
#include <string>


class StrategyMgr{
    private:
    StrategyMgr();
    static StrategyMgr* StrategyMgrinstance;
    static std::mutex mtx;

    public:
    static StrategyMgr* getstratmgrinstance();
    Deliverypartmatstrategy* strategy(DeliveryMetadata* metadata);

};