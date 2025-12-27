//Student Grade System
#include <iostream>
#include <string>
#include <map>
#include <windows.h>

using namespace std;

char calculateGrade(int score) {
    if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 60) return 'D';
    else if (score >= 50) return 'E';
    else return 'F';
}

void studentGradeSystem() {
    string studentName;
    cout << "Enter student name: ";
    getline(cin, studentName);

    const int totalNumberOfSub = 4;
    map<string, float> studentMarks;
    string subName;
    float subMark;
    float totalMarks = 0;

    for (int x = 0; x < totalNumberOfSub; x++) {
        cout << endl;
        cout << "Enter Subject Name: ";
        cin >> subName;
        cout << "Enter Subject Marks: ";
        cin >> subMark;
        studentMarks[subName] = subMark;
        totalMarks += subMark;
    }

    cout << "\n---------------------" << endl;
    cout << "Student Result:-" << endl;
    cout << "Subject Name    Subject Marks   Grade" << endl;
    for (const auto &sub : studentMarks) {
        cout << sub.first << ": " << sub.second << " --> " << calculateGrade(static_cast<int>(sub.second)) << endl;
    }
    cout << "Total Marks: " << totalMarks << endl;
}

int main();

// MinGW in this environment links with the GUI subsystem by default, so provide WinMain to bridge to main.
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
    return main();
}

int main() {
    studentGradeSystem();
    cout << endl;
    return 0;
}
