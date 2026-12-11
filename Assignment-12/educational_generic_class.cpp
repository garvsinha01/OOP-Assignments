#include <iostream>
#include <string>
using namespace std;

template <typename T1, typename T2, typename T3>
class student {
public:
    T1 name;
    T2 marks;
    T3 cgpa;

    void display() {
        cout << "-----Student Information-----" << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {
    student<string, int, float> s1;
    student<string, int, float> s2;
    student<string, int, float> s3;

    s1.name = "Garv";
    s1.marks = 89;
    s1.cgpa = 8.9f;

    s2.name = "Priti";
    s2.marks = 90;
    s2.cgpa = 9.0f;

    s3.name = "Soham";
    s3.marks = 85;
    s3.cgpa = 8.5f;

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
