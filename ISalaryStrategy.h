#pragma once
class ISalaryStrategy {
protected:
    // float m_hour;
public:
    virtual double calculateSalary(double basicSalary) const= 0;
    virtual ~ISalaryStrategy() = default;
};