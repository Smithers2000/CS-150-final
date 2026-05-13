//
// Created by Joshu on 5/12/2026.
//

#include "Drink.h"
#include <string>
using namespace std;

Drink::Drink(string name,double price, int sizeOz): MenuItem(name) {
    this->price=price;
    this->sizeOz=sizeOz;
}
double Drink::getPrice() const  {
    return price;
}
string Drink::getDescription() const  {
    return "Drink: " + name + "(" + to_string(sizeOz) + " oz)";
}
Drink::~Drink() {

}