#include <iostream>
#include "FactoryEmployee.h"
#include "fullTimeEmployee.h"
#include "PartTimeEmployee.h"

using namespace std;
FactoryEmployee::FactoryEmployee()
{
    cout << "FactoryEmployee Constructor";
}

FactoryEmployee::~FactoryEmployee()
{
    cout << "FactoryEmployee Destructor";
}

unique_ptr<Employee> FactoryEmployee::create(E_EMPLOYEE type)
{
    switch (type)
    {
    case E_EMPLOYEE::PART_TIME_EMP:
        return make_unique<PartTimeEmployee>();
    case E_EMPLOYEE::FULL_TIME_EMP:
        return make_unique<FullTimeEmployee>();
    default:
        return nullptr;
    }
    
}