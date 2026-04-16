#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>
#include <memory>
#include <vector>
#include <algorithm>
#include "ISalaryStrategy.h"



class Employee {

protected:
    std::string m_name;
    int m_basicSalary;
    std::unique_ptr<ISalaryStrategy> m_salaryStrategy;
public:

    Employee(std::string name = "", int salary = 5000);
    virtual ~Employee();

    virtual void inEmployee();    
    virtual void outEmployee();
    double calculateSalary() const;
};

#endif // EMPLOYEE_H