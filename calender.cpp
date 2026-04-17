#include <iostream> 
using namespace std;

int main()
{
	int d,m,y;
	cout  << "Enter the date : ";
	cin >> d;
	cout << "Enter the month : ";
	cin >> m;
	cout << "Enter the year : ";
	cin >> y;
	
	int y0=y-(14-m)/12;
	int x=y0+y0/-y0/100+y0/400;
	int m0=m+12*((14-m)/12)-2;
	int d0=(d+x+(31*m0)/12)%7;
	
	cout << "The day is :" <<d0 ;
	return 0;
}
