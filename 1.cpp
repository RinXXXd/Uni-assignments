#include <iostream>
using namespace std;

int main ()
{
	int row,col;

	
	cout << "Please enter the number of rows : ";
	cin >> row;
	cout << "Please enter the number of columns : ";
	cin >> col;
	
	int arr[row][col]={0},prev[row][col]={0};
	cout << "-----------------------------------------------------------";
	cout << "\n\nEnter inventory for current month (Matrix A) :\n";
		for (int i=0;i<row;i++){
			for (int j=0;j<col;j++){
				cout << "Product " << i+1 << " Location " << j+1 << " : " ;
				cin >> arr[i][j];
			}
		}
		cout << "\n\nEnter inventory for last month (Matrix B) :\n";
	for (int i=0;i<row;i++){
		for (int j=0;j<col;j++){
			cout << "Product " << i+1 << " Location " << j+1 << " : " ;
			cin >> prev[i][j];
		}
	}
	cout << "\n\nConsolidated history (Current + Previous month) :\n";

	for (int i=0;i<row;i++){
		for (int j=0;j<col;j++){
		arr[i][j]+=prev[i][j];
		
		}
	}

	for (int i=0;i<row;i++){
		for (int j=0;j<col;j++){
			cout << arr [i][j] << "  ";
		}
	cout << endl;}
	return 0;
}
