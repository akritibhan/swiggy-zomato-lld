#include <string>

#include "Deliverychargecalstrategy.hpp"

class Locbasedcal: public Calculatedelcharge{
    public:
    int calculateprice(DeliveryMetadata* metadata) override{
        return 20; //default
    }
};
