//
// Created by Joshu on 5/11/2026.
//

#ifndef FINALPROJECT_FOOD_H
#define FINALPROJECT_FOOD_H
#include "MenuItem.h"
#include <string>

class Food: public MenuItem {
private:
    //none
protected:
    std::string filling;
public:
    Food(std::string name, std::string filling);
    std::string getFilling() const;

};

#endif //FINALPROJECT_FOOD_H