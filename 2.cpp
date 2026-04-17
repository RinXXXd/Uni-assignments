#include <iostream>
using namespace std;

int main (){
	
		int row , col , avg , sum;
	
	cout << "Please enter the number of rows : ";
	cin >> row;
	cout << "Please enter the number of columns : ";
	cin >> col;
		int arr[row][col]={0};
	cout << "Original Matrix (Students x Assignments)\n\n ";
	for (int i=0;i<row;i++){
		for (int j=0;j<col;j++){
			cout << "Row " << i+1 << " Column " << j+1 << " : " ;
			cin >> arr[i][j];
		}
	}
	
	for (int i=0;i<row;i++){
		for (int j=0;j<col;j++){
			cout << arr [i][j] << "  ";
		}
		
	cout << endl;}
	
		cout << "\n\nTranspost Matrix (Assignments x Students)\n\n";
	for (int i=0;i<col;i++){
		for (int j=0;j<row;j++){
			cout << arr [j][i] << "  ";
		}
	cout << endl;}
	int j = 0;//using it here because using at the start will change value
cout << "\n\nAverage grade for each assignment\n";

do {
    float sum = 0;

    for (int i = 0; i < row; i++) {
        sum += arr[i][j];
    }

    float avg = sum / row;

    cout << "Assignment " << j + 1 << ": " << avg << endl;

    j++;

} while (j < col);
	
	
		
		}
	
	
	
	
	


