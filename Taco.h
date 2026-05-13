//
// Created by Joshu on 5/11/2026.
//

#ifndef FINALPROJECT_TACO_H
#define FINALPROJECT_TACO_H
#include <string>
#include "Food.h"
using namespace std;

class Taco: public Food {
private:
    double price;
public:
    Taco(string name, string filling, double price);
    double getPrice()const override;
    string getDescription()const override;

};


#endif //FINALPROJECT_TACO_H