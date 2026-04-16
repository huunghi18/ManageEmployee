#include <iostream>
#include "Company.h"
#include "PartTimeEmployee.h"
#include "Director.h"

using namespace std;

int main() {
    short n;
    std::unique_ptr<Company> FPT = std::make_unique<Company>();
    bool Loop = true;
    Director director;
    FPT->attach(&director);
    while (Loop)
    {
        cout << "--------Choose option: -------------- \n";
        cout << "1. Add Employee\n";
        cout << "2. Print Employee\n";
        cout << "3. Highest Salary\n";
        cout << "4. printEmployeeByType\n";
        cout << "5. Exit\n";
        cin >> n;
        switch (n)
        {
        case 1:
            FPT->addEmployee();
            break;
        case 2:
            FPT->printListEmployee();
            break;
        case 3:
            cout << FPT->findEmpWithHighestSalary() << endl;
            break;
        case 4:
            FPT->printEmployeeByType<PartTimeEmployee>();
            break;
        case 5:
            Loop = false;
            break;
        default:
            cout << "No option\n";
            break;
        }
    }
    return 0;
}