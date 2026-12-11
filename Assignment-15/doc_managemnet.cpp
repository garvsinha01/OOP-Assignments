#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string data = "Hello, this is my document.";

    ofstream fout("document.txt", ios::out);
    fout << data;
    fout.close();

    cout << "File created successfully.\n";

    ifstream fin("document.txt", ios::in);

    string text;
    while (fin >> text) {
        cout << text << " ";
    }
    fin.close();

    ofstream fout2("document.txt", ios::app);
    fout2 << " Updated document.";
    fout2.close();

    cout << "\nFile updated successfully.";

    return 0;
}
