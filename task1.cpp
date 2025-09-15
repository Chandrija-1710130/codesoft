#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));                  // random seed
    int secret = rand() % 100 + 1;   // random number 1–100
    int guess;

    cout << "Guess a number between 1 and 100:" << endl;

    while (true) {
        cin >> guess;

        if (guess < secret)
            cout << "Too low! Try again: ";
        else if (guess > secret)
            cout << "Too high! Try again: ";
        else {
            cout << "You got it!" << endl;
            break;
        }
    }
    return 0;
}
