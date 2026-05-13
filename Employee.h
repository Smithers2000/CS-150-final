//
// Created by Joshu on 5/12/2026.
//

#ifndef FINALPROJECT_EMPLOYEE_H
#define FINALPROJECT_EMPLOYEE_H
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    virtual double calculatePay(double hoursWorked)const = 0;
};


#endif //FINALPROJECT_EMPLOYEE_H