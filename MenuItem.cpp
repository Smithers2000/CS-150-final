/*
* Author: joshua smith
 * NC (project): final
 * Date: 5/8/2026
 * Desctiption: implementation (none)
 */

#include "MenuItem.h"
MenuItem::MenuItem(std::string name) {
   this->name=name;
}
std::string MenuItem::getName() const {
 return name;
}
MenuItem::~MenuItem() {
}
