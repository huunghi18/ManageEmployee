#ifndef FACTORYEMPLOYEE_H
#define FACTORYEMPLOYEE_H

#include <memory>
#include "employee.h"

enum class E_EMPLOYEE {
        PART_TIME_EMP = 0,
        FULL_TIME_EMP = 1
    };

class FactoryEmployee {

public:

    FactoryEmployee();
    ~FactoryEmployee();
    static std::unique_ptr<Employee> create(E_EMPLOYEE type);

};

#endif //FACTORYEMPLOYEE_H