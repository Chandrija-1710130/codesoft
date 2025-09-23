<<<<<<< HEAD

=======
>>>>>>> ede5409ecb367597a26fc49a8b98d856789e0c96
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
<<<<<<< HEAD
    srand(time(0)); 
    int number = rand() % 100 + 1; 
    int guess;

    cout << "Guess the number (between 1 and 100): ";
=======
    srand(time(0));                  // random seed
    int secret = rand() % 100 + 1;   // random number 1–100
    int guess;

    cout << "Guess a number between 1 and 100:" << endl;
>>>>>>> ede5409ecb367597a26fc49a8b98d856789e0c96

    while (true) {
        cin >> guess;

<<<<<<< HEAD
        if (guess < number) {
            cout << "Too low. Try again: ";
        } else if (guess > number) {
            cout << "Too high. Try again: ";
        } else {
            cout << "Correct! You guessed the number.\n";
            break;
        }
    }

=======
        if (guess < secret)
            cout << "Too low! Try again: ";
        else if (guess > secret)
            cout << "Too high! Try again: ";
        else {
            cout << "You got it!" << endl;
            break;
        }
    }
>>>>>>> ede5409ecb367597a26fc49a8b98d856789e0c96
    return 0;
}
