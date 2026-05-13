//
// Created by Joshu on 5/12/2026.
//

#ifndef FINALPROJECT_DRINK_H
#define FINALPROJECT_DRINK_H
#include "MenuItem.h"
#include <string>
using namespace std;

class Drink: public MenuItem {
private:
    double price;
    int sizeOz;
public:
    Drink(string name,double price, int sizeOz);
    double getPrice()const override;
    string getDescription() const override;
    ~Drink();
};


#endif //FINALPROJECT_DRINK_H