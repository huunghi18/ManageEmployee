#include <iostream>
#include "PartTimeEmployee.h"
#include "SalaryPartTime.h"
using namespace std;


PartTimeEmployee::PartTimeEmployee() {
    cout << "PartTimeEmployee Constructor" << endl;
}
PartTimeEmployee::~PartTimeEmployee() {
    cout << "PartTimeEmployee Destructor" << endl;
}
// double PartTimeEmployee::calculateSalary()
// {
//     return m_hour * m_basicSalary;
// }
void PartTimeEmployee::inEmployee()
{
    float hour;
    Employee::inEmployee();
    cout << "Employee Part Time - Hour:";
    cin >> hour;
    m_hour = hour;
    m_salaryStrategy = std::make_unique<SalaryPartTime>(hour);
}

void PartTimeEmployee::outEmployee()
{
    cout << "outEmployee Part Time" << endl;
    Employee::outEmployee();
}
