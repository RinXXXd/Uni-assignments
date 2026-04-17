#include <iostream>
using namespace std;

int main() {
    float temp;

    cout << "\t\tWelcome to Temperature Checker\n\n";
    cout << "-------------------------------------------------------------------------------\n\n";
    cout << "Please enter your temperature: ";
    cin >> temp;
    cout << "-------------------------------------------------------------------------------\n\n";

    if (temp < 36.5) {
        cout << "You might have Hypothermia!!";
    }
    else if (temp >= 36.5 && temp <= 37.5) {
        cout << "Your body temperature is normal.";
    }
    else if (temp >= 37.6 && temp <= 38.5) {
        cout << "You have a Low Grade Fever!";
    }
    else {
        cout << "You have a High Fever! Please consult a doctor.";
    }

    return 0;
}

