
#include <iostream>
using namespace std;

int main() {
    string name;
    double g1, g2, g3;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter three grades: ";
    cin >> g1 >> g2 >> g3;

    double total = g1 + g2 + g3;
    double average = total / 3;

    cout << "Student Name: " << name << endl;
    cout << "Total: " << total << endl;
    cout << "Average: " << average << endl;

    if (average >= 90)
        cout << "Grade: A" << endl;
    else if (average >= 80)
        cout << "Grade: B" << endl;
    else if (average >= 70)
        cout << "Grade: C" << endl;
    else if (average >= 50)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: F" << endl;

    return 0;
}

