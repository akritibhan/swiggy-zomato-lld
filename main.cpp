

#include<iostream>
#include <string>



#include "unordered_map"
#include "Common.hpp"
#include "Foodmanager.hpp"
#include "DeliveryPartnermgr.hpp"
#include "userMgr.hpp"
#include "RestaurantManager.hpp"
#include "Ordermgr.hpp"
using namespace std;

int main(){
    RestaurantOwner* owner1= new RestaurantOwner("Owner1");
    Restaurant* chineserest= new Restaurant("Chinese",new Location(1,2), owner1);
     Dish* noodles= new Dish("noodles",CUISINE::CHINESE, 200);
     noodles->AddOns({new DishAddOn("chilli","too spicy")});
     Dish* friedrice= new Dish("fried rice",CUISINE::CHINESE, 300);
     friedrice->AddOns({new DishAddOn("schezwan","yumm")});
     Dish* springroll= new Dish("spring roll",CUISINE::CHINESE,500);
     Menu* chinese_menu= new Menu({noodles, friedrice, springroll});
     chineserest->addmenu(chinese_menu);


    RestaurantOwner* owner2= new RestaurantOwner("owner2");
    Restaurant* southindian= new Restaurant("southindian",new Location(2,3),owner2);
    Dish* idli= new Dish("idli",CUISINE::SOUTH_INDIAN,50);
    Dish* dosa= new Dish("dosa",CUISINE::SOUTH_INDIAN,50);
    Menu* southmenu= new Menu({idli, dosa});
    southindian->addmenu(southmenu);

    Restaurantmanager* restmanager= Restaurantmanager::getinstancerestmanager();
    restmanager->addrest("chinese",chineserest);
    restmanager->addrest("southindian",southindian);

    Deliverypartner* alpha= new Deliverypartner("alpha");
    Deliverypartner* beta= new Deliverypartner("beta");

    Deliverypartnermanager* delmgr= Deliverypartnermanager::getdelmgrinstance();
    delmgr->adddeliverypartner("alpha",alpha);
    delmgr->adddeliverypartner("beta",beta);

    User* akriti= new User("akriti", new Location(9,0));
    User* yogita= new User("yogira",new Location(8,9));

    UserMgr* usermanager= UserMgr::getusermgrinstance();
    usermanager->adduser("akriti",akriti);
    usermanager->adduser("yogira",yogita);

    unordered_map<Dish*, int> cart;
    cart.insert({noodles,2});
    cart.insert({friedrice,2});
    Order* order1= new Order(akriti, chineserest,cart);
OrderMgr* ordermanager= OrderMgr::getordermgrinstance();
ordermanager->createorder("order1",order1);
    return 0;
}