//
// Created by Joshu on 5/12/2026.
//

#include "Burrito.h"
#include <string>
using namespace std;

Burrito::Burrito(string name, string filling, double price, double sidecost): Food(name,filling) {
    this->price=price;
    this->sideCost=sideCost;
}
double Burrito::getPrice() const  {
    return (price + sideCost);
}
string Burrito::getDescription()const  {
    return"Burrito: " + name + "("+ filling +")";
}
Burrito::~Burrito() {

}