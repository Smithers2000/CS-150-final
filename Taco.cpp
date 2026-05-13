//
// Created by Joshu on 5/11/2026.
//

#include "Taco.h"
#include <string>
using namespace std;

Taco::Taco(string name, string filling, double price): Food(name,filling) {
    this->price=price;
}
double Taco::getPrice()const {
    return price;
}
string Taco::getDescription()const {
    return "Taco: " + name + "("+filling+")";
}