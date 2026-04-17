#include <iostream>
using namespace std;
int main() 
{
    int totalSeconds;
    cout << "\t\tSeconds into Hours Converter\n\n";
    cout <<"\n--------------------------------------------------\n";
	cout << "\tEnter time in seconds: ";
    cin >> totalSeconds;
    int hours = totalSeconds / 3600;             
    int minutes = (totalSeconds % 3600) / 60;
    int seconds = totalSeconds % 60; 
    cout << "\n\n\tTime: " << hours << " hours, "<< minutes << " minutes, "<< seconds << " seconds" << endl;
    return 0;
}


