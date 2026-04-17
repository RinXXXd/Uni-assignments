#include <iostream>
using namespace std;

int main ()
{
	int pattern,size;
	cout << "		Welcome to the Star Pattern Generator";
	cout << "\n-------------------------------------------------------------------------\n";
	cout << "Please choose the type of star pattern :" << endl;
	cout << "1. Filled stars " << endl;
	cout << "2. Hollow stars " << endl;
	cout << "3. Pyramid stars " << endl;
	cout << "\n\n Enter your choice : ";
	cin >> pattern;
	cout << "\n Enter the size of pattern : ";
	cin >> size;
	switch (pattern){
	
		case 1:{
			for (int i=1;i<=size;i++){
				for (int j=1;j<=i;j++)
				{
					cout << "*";
				}
				cout << endl;								
			}
			break;
		}
	case 2: {
    for (int i = 1; i <= size; i++) {       // rows
        for (int j = 1; j <= i; j++) {      // columns
            if (i == 1 || i == size || j == 1 || j == i) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;  // next row
    }
    break;
}
	case 3:{
		 for (int i = 1; i <= size; i++) {           // rows
     
        for (int j = 1; j <= size - i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }

        cout << endl;  // move to next row
    }
	

}}}
