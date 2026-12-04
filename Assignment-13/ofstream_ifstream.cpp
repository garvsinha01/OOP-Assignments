#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addStudent(string name, int roll, string div, string batch) {
    ofstream file("students.txt", ios::app);
    file << name << " " << roll << " " << div << " " << batch << endl;
    file.close();
}

void showStudents() {
    ifstream file("students.txt");
    int roll;
    string name, div, batch;

    file >> name >> roll >> div >> batch;
    cout << name << "  " << roll << "  " << div << "  " << batch << endl;

    file >> name >> roll >> div >> batch;
    cout << name << "  " << roll << "  " << div << "  " << batch << endl;

    file.close();
}

int main() {

    addStudent("Aarav", 101, "A", "B1");
    addStudent("Diya", 102, "A", "B1");

    showStudents();

    return 0;
}
