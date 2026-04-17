#include <iostream>
using namespace std;

int main (){
    int arr[3][3] = {0};
    int arr2[9];
    int k = 0;
cout << "2D array input : \n";
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            cout << "Row " << i+1 << " Column " << j+1 << " : ";
            cin >> arr[i][j];
            arr2[k] = arr[i][j];
            k++;
        }
    }
cout << "\n\nLinear array input : \n";

    for (int i = 0; i < 9; i++){
        cout << arr2[i] << " ";
    }

    return 0;
}
