#pragma once
#include <string>
using std::string;


class DishAddOn{
    string name;
    string desc;
    int price;
    bool avail;

    public:
    DishAddOn(string name, string desc): name(name),desc(desc){}

    int getprice(){
        return 2; //default
    }
};