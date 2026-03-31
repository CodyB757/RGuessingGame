/*
File Name: RGuessingGame
Programmer: Cody Blake
Due Date: 4/5/26
Requirements: This program makes a random number using the random_device and
uniform_int_distribution commands. The user tries to guess the number.
The program tells the user if the guess is too high or too low.
The loop ends when the user guesses the number. 

A.Make variables
1. number(int)
2. guess(int)

B.Make random number
1. Create random_device rd
2. Create uniform_int_distribution randomInt(-1000, 1000)
3. number = randomInt(rd)

C.Ask the user to guess
1. Input guess

D.Loop until guess equals number
1. While guess is not equal to number
a.If guess > number
Display "Too high, try again."
b.Else
Display "Too low, try again."
c.Ask for another guess

E.When correct
1. Display "Correct!"
*/

#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device rd;
    uniform_int_distribution <int> randomInt(-1000, 1000);

    int number = randomInt(rd);
    int guess;

    cout << "Guess the number (-1000 to 1000): ";
    cin >> guess;

    while (guess != number) {
        if (guess > number) {
            cout << "Too high, try again: ";
        }
        else {
            cout << "Too low, try again: ";
        }
        cin >> guess;
    }

    cout << "Correct!" << endl;

    return 0;
}