#ifndef FULLTIMEEMPLOYEE_H
#define FULLTIMEEMPLOYEE_H
#include "employee.h"

class FullTimeEmployee : public Employee {
public:

    FullTimeEmployee();
    ~FullTimeEmployee();    

    // double calculateSalary() override;
    void inEmployee() override;
    void outEmployee() override;

private:
    int m_salaryCoefficient;
};

#endif //FULLTIMEEMPLOYEE_H