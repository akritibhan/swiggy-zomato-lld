#pragma once
#include "DeliveryPartner.hpp"
#include "DeliveryMetadata.hpp"
using namespace std;
class Calculatedelcharge{
    public:
    virtual int calculateprice(DeliveryMetadata* metadata)=0;
};