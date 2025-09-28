#pragma once
#include<vector>
#include "Dish.hpp"
#include <string>

class Menu{
    private:
    std::vector<Dish*> dishes;

    public:
    Menu(std::vector<Dish*> dishe):dishes(dishe){}
};