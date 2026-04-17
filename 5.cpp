#include <iostream>
using namespace std;

int main(){
	int arr[10];
	int rev[10];

	cout << "Please enter 10 integer ratings : \n\n";

	for (int i = 0, j = 9; i < 10; i++, j--){
		cout << "Integer rating " << i + 1 << " : ";
		cin >> arr[i];
		rev[j] = arr[i];
	}

	cout << "Reversed order is : ";
	for (int i = 0; i < 10; i++){
		cout << rev[i] << " ";
	}
}
