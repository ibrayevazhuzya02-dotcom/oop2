#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Employee {
public:
    string name;

    Employee(string n) {
        name = n;
    }
};

class Department {
public:
    string name;
    vector<Employee*> employees;

    Department(string n) {
        name = n;
    }

    void addEmployee(Employee* e) {
        employees.push_back(e);
    }

    void removeEmployee(Employee* e) {
        for (int i = 0; i < employees.size(); i++) {
            if (employees[i] == e) {
                employees.erase(employees.begin() + i);
                break;
            }
        }
    }

    void showEmployees() {
        cout << "Department: " << name << endl;
        for (auto e : employees)
            cout << e->name << endl;
    }
};

int main() {
    Employee e1("Ali");
    Employee e2("Aruzhan");

    Department d1("IT");
    Department d2("HR");

    d1.addEmployee(&e1);
    d1.addEmployee(&e2);

    d1.showEmployees();

    d1.removeEmployee(&e1);
    d2.addEmployee(&e1);

    cout << "\nAfter transfer:" << endl;
    d2.showEmployees();

    d2.showEmployees();
    d1.showEmployees();


    
    return 0;
}