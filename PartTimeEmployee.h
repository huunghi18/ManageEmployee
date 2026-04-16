#ifndef PARTTIMEEMPLOYEE_H
#define PARTTIMEEMPLOYEE_H
#include "employee.h"

class PartTimeEmployee : public Employee {
public:
    PartTimeEmployee();
    ~PartTimeEmployee();

    // double calculateSalary() override;
    void inEmployee() override;   
    void outEmployee() override;

private:
    float m_hour;
};

#endif //PARTTIMEEMPLOYEE_H