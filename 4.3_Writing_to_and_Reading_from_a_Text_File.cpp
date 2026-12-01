#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
   // ---- Writing to a file ----
   ofstream fout("students.txt");
   if (!fout) {
       cout << "File could not be opened for writing" << endl;
       return 1;
   }
   fout << "Asha 82" << endl;
   fout << "Ravi 74" << endl;
   fout << "Meena 91" << endl;
   fout.close();

    // ---- Reading from the file     ----
    ifstream fin("students.txt");
    if (!fin) {
        cout << "File could not be opened for reading" << endl;
        return 1;
    }
    string name;


    int marks;
    cout << "Name \tMarks" << endl;
    while (fin >> name >> marks) {
       cout << name << " \t" << marks << endl;
    }
    fin.close();
    return 0;
}
