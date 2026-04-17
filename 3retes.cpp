#include <iostream>
using namespace std;

int main ()
{
	double num[100];
	char Y='Y';
		cout << "	Note : Type Y to end entering numbers\n\n";
	for(int i=0;i<100;i++)
	{
		cout <<"\nPlease enter your number " << i << " : ";
		cin >>num[i];
		if(num[i]==Y){break;
		}
	}
}
