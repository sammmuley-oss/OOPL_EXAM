#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
   ofstream fout("notes.txt", ios::out);     // create / overwrite
   fout << "C++ supports file handling" << endl;
   fout << "Files store data permanently" << endl;
   fout.close();

    ofstream fapp("notes.txt", ios::app);    // append mode
    fapp << "This line was appended later" << endl;
    fapp.close();

    ifstream fin("notes.txt");
    string line;
    int lines = 0, chars = 0;
    while (getline(fin, line)) {           // stops at end of file
        lines++;
        chars += line.length();
        cout << lines << ": " << line << endl;
    }
    fin.close();

    cout << "Total lines = " << lines << endl;
    cout << "Total characters = " << chars << " (excluding newlines)" << endl;
    return 0;
}
