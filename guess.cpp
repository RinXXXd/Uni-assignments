#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int number = rand() % 100 + 1;
    int guess;
	cout << "			Welcome to the number guesser!!\n\n";
    cout << "Guess a number between 1 and 100: ";
    cin >> guess;

    cout << "\nThe number was: " << number << endl;
    cout << "\nYour guess was: " << guess << endl;

    if (guess == number) {
        cout << "\nCongrats! You won!" << endl;
    } else {
        cout << "\nTry again!" << endl;
    }

    return 0;
}

