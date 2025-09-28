#pragma once
#include <string>

#include "Common.hpp"

class Partner{
    string name;
    RATING rating;

    public:
    Partner(string name):name(name){rating= RATING::NO_RATING;}

    string getname(){
        return name;
    }

    RATING getrating(){
        return rating;
    }
};