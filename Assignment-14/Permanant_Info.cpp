#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name = "Garv";
    int id = 32;
    float salary = 225000;

    ofstream fout("employee.txt", ios::out);

    fout << name << endl;
    fout << id << endl;
    fout << salary << endl;

    fout.close();

    cout << "Employee details saved successfully.\n";

    ifstream fin("employee.txt", ios::in);

    fin >> name >> id >> salary;

    cout << "\nEmployee Details\n";
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Salary: " << salary << endl;

    fin.close();

    return 0;
}
