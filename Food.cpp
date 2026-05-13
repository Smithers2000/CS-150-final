//
// Created by Joshu on 5/11/2026.
//

#include "Food.h"
#include <string>
using namespace std;


Food::Food(std::string name, std::string filling): MenuItem(name) {
    this->filling=filling;
}
std::string Food::getFilling() const{
    return filling;
}