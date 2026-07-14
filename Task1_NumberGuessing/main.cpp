#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));

    int randomNumber = rand() % 100 + 1;
    int userGuess;

    cout << "===============================" << endl;
    cout << "     NUMBER GUESSING GAME      " << endl;
    cout << "===============================" << endl;

    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Try to guess it!" << endl;

    do
    {
        cout << "\nEnter your guess: ";
        cin >> userGuess;

        if (userGuess > randomNumber)
        {
            cout << "Too High! Try Again." << endl;
        }
        else if (userGuess < randomNumber)
        {
            cout << "Too Low! Try Again." << endl;
        }
        else
        {
            cout << "\nCongratulations! You guessed the correct number." << endl;
        }

    } while (userGuess != randomNumber);

    return 0;
}