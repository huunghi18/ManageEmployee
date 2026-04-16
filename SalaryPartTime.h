#pragma once
#include "ISalaryStrategy.h"

class SalaryPartTime : public ISalaryStrategy {
    double m_hour;
public:
    SalaryPartTime(double hour) : m_hour(hour) {

    }
    double calculateSalary(double basicSalary) const override{
        return m_hour * basicSalary;
    }
};