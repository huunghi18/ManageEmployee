#include <iostream>
#include "fullTimeEmployee.h"
#include "SalaryFullTime.h"
using namespace std;


FullTimeEmployee::FullTimeEmployee() {
    cout << "FullTimeEmployee Constructor" << endl;
}
FullTimeEmployee::~FullTimeEmployee() {
    cout << "FullTimeEmployee Destructor" << endl;
}

// double FullTimeEmployee::calculateSalary()
// {
//     return m_salaryCoefficient * m_basicSalary;
// }

void FullTimeEmployee::inEmployee()
{
    float salaryCoefficient;
    Employee::inEmployee();
    cout << "Employee Full Time - Salary Coefficient:";
    cin >> salaryCoefficient;
    m_salaryCoefficient = salaryCoefficient;
    m_salaryStrategy = std::make_unique<SalaryFullTime>(salaryCoefficient);
}

void FullTimeEmployee::outEmployee()
{
    cout << "outEmployee Full Time" << endl;
    Employee::outEmployee();
}
