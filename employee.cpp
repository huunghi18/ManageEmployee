#include <iostream>
#include "employee.h"

using namespace std;

Employee::Employee(string name, int salary)
{
    cout << "Employee Constructor Parameter" << endl;
    this->m_name = name;
    this->m_basicSalary = salary;
}
Employee::~Employee()
{
    cout << "Employee Destructor" << endl;
}
void Employee::inEmployee()
{
    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, m_name);
    cout << "Nhap luong co ban: ";
    cin >> m_basicSalary;
};
void Employee::outEmployee()
{
    cout << "Ho ten: " << m_name << endl;
    cout << "Luong: " << calculateSalary() << endl;
    cout << "-------------------------------" << endl;
}

double Employee::calculateSalary() const
{
    if(m_basicSalary) {
        return m_salaryStrategy->calculateSalary(m_basicSalary);
    }
    return 0;
}
