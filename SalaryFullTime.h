#pragma once
#include "ISalaryStrategy.h"

class SalaryFullTime : public ISalaryStrategy {
    double m_salaryCoefficient;
public:
    SalaryFullTime(double salaryCoefficient) : m_salaryCoefficient(salaryCoefficient) {

    }
    double calculateSalary(double basicSalary) const override{
        return m_salaryCoefficient * basicSalary;
    }
};