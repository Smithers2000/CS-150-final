/*
* Author: Joshua Smith
 * NC (project): final
 * Date: 5/8/2026
 * Desctiption: header file
 */

#ifndef FINALPROJECT_MENUITEM_H
#define FINALPROJECT_MENUITEM_H
#include <string>


class MenuItem {
private:
protected:
    std::string name;
public:
    MenuItem(std::string name);
    std::string getName() const;
    virtual double getPrice() const=0;
    virtual std::string getDescription() const=0;
    virtual ~MenuItem();
};


#endif //FINALPROJECT_MENUITEM_H