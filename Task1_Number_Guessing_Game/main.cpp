#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    int secretNumber = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    cout << "===== NUMBER GUESSING GAME =====" << endl;

    while (guess != secretNumber)
    {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber)
        {
            cout << "Too High!" << endl;
        }
        else if (guess < secretNumber)
        {
            cout << "Too Low!" << endl;
        }
        else
        {
            cout << "Congratulations! Correct Guess!" << endl;
            cout << "Total Attempts: " << attempts << endl;
        }
    }

    return 0;
}