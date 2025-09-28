#pragma once
#include "DeliveryPartnermgr.hpp"
#include "DeliveryMetadata.hpp"

class Deliverypartmatstrategy{
    public:
    virtual vector<Deliverypartner*> matchdelpartners(DeliveryMetadata* metadata)=0;
};