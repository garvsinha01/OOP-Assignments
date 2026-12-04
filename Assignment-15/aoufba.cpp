#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void createDoc(string filename, string content) {
    ofstream file(filename, ios::out);
    file << content << endl;
    file.close();
}

void updateDoc(string filename, string extraText) {
    ofstream file(filename, ios::app);
    file << extraText << endl;
    file.close();
}

void accessDoc(string filename) {
    ifstream file(filename, ios::in);
    string line;

    getline(file, line);
    cout << line << endl;

    getline(file, line);
    cout << line << endl;

    file.close();
}

int main() {
    createDoc("doc1.txt", "Draft v1: Project proposal");
    updateDoc("doc1.txt", "Update: Budget approved");
    accessDoc("doc1.txt");

    return 0;
}
