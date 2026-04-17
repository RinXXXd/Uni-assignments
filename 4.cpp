#include <iostream>
using namespace std;

int main (){
    char arr[5][5],choice,more;
    int seats=25,row,col,totalE=0,totalF=0,totalM=0;
	

cout << "\tTotal seats : " << seats <<endl;
    for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            arr[i][j] = '-';  
        }
    }

    for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    
    
    do {
	cout << "Please enter your department to reserve a seat (F/M/E) : ";
    cin >> choice;
    cout << "Please choose the row    : ";
    cin >> row;
    cout << "Please choose the column : ";
    cin >> col;
   switch(choice)
   case 'F':
   	{
   		if (arr[row-1][col-1]=='-')
		   {arr[row-1][col-1]=choice;
   		totalF++;}
   		else { cout << "Already reserved please choose another seat!\n";
		   }
   		break;
	   
    case 'M':
   	
   		if (arr[row-1][col-1]=='-')
		   {arr[row-1][col-1]=choice;
   		totalM++;}
   		else { cout << "Already reserved please choose another seat!\n";
		   }
   		break;
	   
	   case 'E':
   	
   		if (arr[row-1][col-1]=='-')
		   {arr[row-1][col-1]=choice;
   		totalE++;}
   		else { cout << "Already reserved please choose another seat!\n";
		   }
   		break;
	   }
	   --seats;

	   cout << "Remaining seats : " << seats << "\n";
   cout << "\nDo you want to reserve more seats? (y/n)";
   cin >> more;
   cout << "\n\n";
   if (more=='y' || more == 'Y'){
   	for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
   }
    
}
while (more=='y' || more == 'Y');


cout << "\t\tReservtion Summary : \n\n\n";
for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            cout  << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Remaining seats : " << seats << "\n";
	cout << "Total seats for Finance dep    : " << totalF << "\n";
	cout << "Total seats for Mechanical dep : " << totalM << "\n";
	cout << "Total seats for Electrical dep : " << totalE << "\n";
}
