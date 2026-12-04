#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addEmployee(int id, string name, string dept, double salary) {
    ofstream file("employees.txt", ios::app);
    file << id << " " << name << " " << dept << " " << salary << endl;
    file.close();
}

void showEmployees() {
    ifstream file("employees.txt");
    int id;
    string name, dept;
    double salary;

    file >> id >> name >> dept >> salary;
    cout << id << "  " << name << "  " << dept << "  " << salary << endl;

    file >> id >> name >> dept >> salary;
    cout << id << "  " << name << "  " << dept << "  " << salary << endl;

    file.close();
}

int main() {

    addEmployee(201, "Rohan", "HR", 45000);
    addEmployee(202, "Meera", "IT", 60000);

    showEmployees();

    return 0;
}
