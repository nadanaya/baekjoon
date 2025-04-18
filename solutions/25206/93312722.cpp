#include <iostream>
#include <iomanip>
#include <map>
using namespace std;

int main() {
    string subject, grade;
    double credit;
    double totalCredit = 0.0;
    double totalScore = 0.0;

    map<string, double> gradeMap = {
        {"A+", 4.5}, {"A0", 4.0},
        {"B+", 3.5}, {"B0", 3.0},
        {"C+", 2.5}, {"C0", 2.0},
        {"D+", 1.5}, {"D0", 1.0},
        {"F", 0.0}
    };

    for (int i = 0; i < 20; i++) {
        cin >> subject >> credit >> grade;
        if (grade == "P") continue;

        totalCredit += credit;
        totalScore += credit * gradeMap[grade];
    }

    double gpa = totalScore / totalCredit;
    cout << fixed << setprecision(6) << gpa << endl;

    return 0;
}
