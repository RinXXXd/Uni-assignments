#include <iostream>
#include <string>
using namespace std;

int main() {
    int dep, emp = 4, salary;
    string name, designation;

    cout << "Please enter the number of departments : ";
    cin >> dep;

    for (int i = 1; i <= dep; i++) {
        int Total = 0;

        cout << "\n\nDepartment " << i << endl;

        for (int j = 1; j <= emp; j++) {
            cout << "\nEmployee " << j << endl;

           

            cout << "Enter name : ";
            cin >> name;

            cout << "Enter salary : ";
            cin >> salary;

            cout << "Enter Designation : ";
            cin >> designation;

            cout << "\n\tEmployee Details:" << endl;
            cout << "		Name: " << name << endl;
            cout << "		Salary: " << salary << endl;
            cout << "		Designation: " << designation << endl;

            Total += salary;
        }

        cout << "\nThe total salary paid to the employees of the department is : "
             << Total << endl;
    }

    return 0;
}
