#pragma once
#include <iostream>
#include "vector"
#include <string>

#include "Deliverypartnermatchingstrategy.hpp"
using namespace std;

class Locbasedstrategy: public Deliverypartmatstrategy{
    public:

    vector<Deliverypartner*> matchdelpartners(DeliveryMetadata* metadata){
        Deliverypartnermanager* deliverypartnermgr= Deliverypartnermanager::getdelmgrinstance();
        cout<<"assigning basis on location"<<endl;
        vector<Deliverypartner*> nearestpartners;

        for(auto a: deliverypartnermgr->getmapdel()){
            nearestpartners.push_back(a.second);
        }
        return nearestpartners;
    }
};