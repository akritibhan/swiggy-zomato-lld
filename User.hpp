#pragma once
#include "Common.hpp"
#include <string>


class User{
    string name;
    Location* loc;

    public:
    User(string name, Location* loc):name(name), loc(loc){}

    string getname(){
        return name;
    }

    Location* getlocation(){
        return loc;
    }
};