//
// Created by Joshu on 5/12/2026.
//

#ifndef FINALPROJECT_BURRITO_H
#define FINALPROJECT_BURRITO_H
#include "Food.h"
#include <string>
using namespace std;

class Burrito: public Food {
private:
    double price;
    double sideCost;
public:
    Burrito(string name, string filling, double price, double sidecost);
    double getPrice() const override;
    string getDescription()const override;
    ~Burrito();
};


#endif //FINALPROJECT_BURRITO_H