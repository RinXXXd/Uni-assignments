#include <iostream>
#include <string>
using namespace std;

int main() {
    const int days = 5;
    const int periods = 3;
    string subject;

    for (int i = 1; i <= days; i++) {
        cout << "\n----- Day " << i << " -----" << endl;
	cout << "\nEnter subject for Day " << i << endl;
        for (int j = 1; j <= periods; j++) {

            cout << "\nPeriod  " << j << " : ";
            
            cin >> subject;   

            cout << "	Day " << i 
                 << " - Period " << j 
                 << ": " << subject << endl;
        }
    }

    return 0;
}
