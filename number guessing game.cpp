#include <iostream>
#include <cstdlib>  
#include <ctime>    
#include <limits>   
#include <climits>  

using namespace std;

int main() {
    // random number generator
    srand(static_cast<unsigned int>(time(0)));
    
    int minRange, maxRange;
    int bestScore = INT_MAX; 
    
    cout << "=== NUMBER GUESSING GAME ===" << endl;
    
    char playAgain = 'y';
    while (playAgain == 'y' || playAgain == 'Y') {
     
        cout << "\nEnter the minimum number: ";
        cin >> minRange;
        cout << "Enter the maximum number: ";
        cin >> maxRange;
        
        if (minRange >= maxRange) {
            cout << "Invalid range! Minimum must be less than maximum." << endl;
            continue;
        }

        int maxGuesses;
        cout << "Enter the maximum number of guesses allowed: ";
        cin >> maxGuesses;
        
        // Generate random number in the specified range
        int secretNumber = rand() % (maxRange - minRange + 1) + minRange;
        int guess;
        int attempts = 0;
        bool guessedCorrectly = false;
        
        cout << "\nI've picked a number between " << minRange << " and " << maxRange << ". Can you guess it?" << endl;
        
        // Guessing loop
        while (attempts < maxGuesses && !guessedCorrectly) {
            cout << "\nGuess #" << (attempts + 1) << ": ";
            cin >> guess;

            if (cin.fail()) {
                cin.clear(); 
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard bad input
                cout << "Please enter a valid number!" << endl;
                continue;
            }
            
            attempts++;
            
            if (guess < secretNumber) {
                cout << "Too low! ";
            } else if (guess > secretNumber) {
                cout << "Too high! ";
            } else {
                guessedCorrectly = true;
                cout << "Congratulations! You guessed the number in " << attempts << " attempts." << endl;

                if (attempts < bestScore) {
                    bestScore = attempts;
                }
                break;
            }

            int remainingGuesses = maxGuesses - attempts;
            
            if (remainingGuesses > 0) {
                cout << "You have " << remainingGuesses << " guesses left." << endl;
            } else {
                cout << "That was your last guess!" << endl;
            }
        }

        if (!guessedCorrectly) {
            cout << "\nSorry, you've run out of guesses. The number was " << secretNumber << "." << endl;
        }

        if (bestScore != INT_MAX) {
            cout << "Your best score so far is: " << bestScore << " guesses." << endl;
        } else {
            cout << "Keep playing to set your best score!" << endl;
        }

        cout << "\n Would you like to play again? (y/n): ";
        cin >> playAgain;
    }
    
    cout << "\n Thanks for playing! Goodbye." << endl;
    
    return 0;
}