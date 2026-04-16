#include <iostream>
#include "Company.h"
#include "Employee.h"
#include "PartTimeEmployee.h"
#include "fullTimeEmployee.h"
#include "FactoryEmployee.h"
#include <memory>
#include <thread>

using namespace std;

Company::Company(string name)
{
    m_name = name;
    LOG_INFO("Company Constructor");
}

Company::~Company()
{
    LOG_INFO("Company Destructor");
}
void Company::addEmployee()
{
    LOG_INFO("Employee Type: ");
    LOG_INFO("0. Part Time Emp: ");
    LOG_INFO("1. Full Time Emp: ");
    short n;
    cin >> n;
    std::unique_ptr<Employee> emp = FactoryEmployee::create(static_cast<E_EMPLOYEE>(n));
    if (!emp) {
        LOG_ERROR("Invalid employee type:" + std::to_string(n));
        return;
    }
    emp-> inEmployee();
    this->notify("Add new Emp: ");

    listEmployee.push_back(std::move(emp));
}

void Company::printListEmployee() const
{
    for (const auto &x : listEmployee)
    {
        LOG_INFO("Print Employee ");
        x->outEmployee();
    }
}

double Company::findEmpWithHighestSalary()
{
    double maxSalary1 = 0;
    double maxSalary2 = 0;
    const size_t mid =  listEmployee.size()/2;

    auto worker = [this](size_t begin, size_t end, double &out) {
        double localMax = 0;
        for(size_t i = begin; i < end; i++) {
            if(listEmployee[i]->calculateSalary() > localMax) {
                localMax = listEmployee[i]->calculateSalary();
            }
        }
        out = localMax;
    };
    thread t1 (worker, 0, mid, std::ref(maxSalary1));
    thread t2 (worker, mid, listEmployee.size(), std::ref(maxSalary2));
    t1.join();
    t2.join();
    return max(maxSalary1, maxSalary2);
}
