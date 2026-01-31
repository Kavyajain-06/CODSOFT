#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int number, guess;

  
    srand(time(0));

    
    number = rand() % 10 + 1;

    cout << "Enter a number between 1 and 10" << endl;

    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess == number) {
            cout << "Correct guess." << endl;
            break;
        } else if (guess > number) {
            cout << "The guess is too high." << endl;
        } else {
            cout << "The guess is too low." << endl;
        }
    }

    return 0;
}
