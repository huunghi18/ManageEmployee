#ifndef COMPANY_H
#define COMPANY_H
#include <vector>
#include <string>
#include <memory>
#include "Logger.h"
#include "ISubject.h"
#include "IObserver.h"
#include <algorithm>

class Employee; // forward-declare

class Company: public ISubject {
public:
    Company(std::string name = "");
    Company(const Company&) = delete;
    Company& operator=(const Company&) = delete;
    Company(Company&&) noexcept = default;
    Company& operator=(Company&&);
    ~Company();

    void addEmployee();
    // void addEmployee(Employee* emp);
    void printListEmployee() const;

    template <typename T>
    void printEmployeeByType() const
    {
        for (const auto &x : listEmployee)
        {
            T *emp = dynamic_cast<T *>(x.get());
            LOG_INFO("Print Employee ");
            if(emp != nullptr) {
                emp->outEmployee();
            }
        }
    }
    double findEmpWithHighestSalary();

    void attach(IObserver* observer) override{
        v_observer.push_back(observer);
    }
    void detach(IObserver* observer) override{
        auto it = std::find(v_observer.begin(), v_observer.end(), observer);
        if (it != v_observer.end()) {
            v_observer.erase(it);
        }
    }
    void notify(const std::string& msg) {
        for (auto x:v_observer) {
            x->update(msg);
        }
    }
private:
    std::vector<std::unique_ptr<Employee>> listEmployee;
    std::string m_name;
    std::vector<IObserver*> v_observer;
};

#endif //COMPANY_H