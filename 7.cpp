#include <iostream>
using namespace std;

int main() {
    int marks;
	cout << "				Grading Program \n\n\n";
    cout << "Enter your marks (0 - 100): ";
    cin >> marks;

    if (marks >= 90 && marks <= 100) {
        cout << "\n\nGrade: A";
    }
    else if (marks >= 80 && marks < 90) {
        cout << "\n\nGrade: B";
    }
    else if (marks >= 70 && marks < 80) {
        cout << "\n\nGrade: C";
    }
    else if (marks >= 60 && marks < 70) {
        cout << "\n\nGrade: D";
    }
    else if (marks >= 0 && marks < 60) {
        cout << "\n\nGrade: F";
    }
    else {
        cout << "Invalid marks entered!";
    }

    return 0;
}

