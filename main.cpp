#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Variables to store user and computer moves, and whether to play again
    char userMove;
    char computerMove;
    char playAgain;

    // Variables to keep track of scores
    int userWins = 0, compWins = 0, ties = 0;

    srand(time(nullptr)); // seed RNG with current time

    do {
        cout << "==============================" << endl;
        cout << "Welcome to Rock, Paper, Scissors!" << endl;

        // Input validation loop
        do {
            cout << "Please enter your choice (R, P, or S): ";
            cin >> userMove;
            // Convert input to uppercase to handle lowercase entries
            userMove = toupper(userMove);

            // If input is invalid, prompt again
            if (userMove != 'R' && userMove != 'P' && userMove != 'S') {
                cout << "Invalid input! Please enter R, P, or S." << endl;
            }
        }
        while (userMove != 'R' && userMove != 'P' && userMove != 'S');


        // Generate computer's move randomly
        int randNum = rand() % 3;
        if (randNum == 0) computerMove = 'R';
        else if (randNum == 1) computerMove = 'P';
        else computerMove = 'S';

        //Display moves
        cout << "You played: " << userMove << endl;
        cout << "Computer played: " << computerMove << endl;

        //Determing the winner or tie
        if (userMove == computerMove) {
            cout << "It's a tie!" << endl;
            ties++; // Increment tie count
        }
        else if (
            (userMove == 'R' && computerMove == 'S') ||
            (userMove == 'S' && computerMove == 'P') ||
            (userMove == 'P' && computerMove == 'R')
            ) {
            cout << "You win this round!" << endl;
            userWins++; //Increment user win count
        }
        else {
            cout << "Computer wins this round!" << endl;
            compWins++; // Increment computer win count
        }

        //Display the current scoreboard
        cout << "\nScoreboard:" << endl;
        cout << "You: " << userWins << " | Computer: " << compWins << " | Ties: " << ties << "\n" << endl;

        cout << "Do you want to play again? (Y/N): ";
        cin >> playAgain;
        playAgain = toupper(playAgain); //covert to uppercase
        cout << "\n";
    } while (playAgain == 'Y');

    //Final mesaage with final scores
    cout << "Thanks for playing! Final scores:" << endl;
    cout << "You won " << userWins << " times." << endl;
    cout << "Computer won " << compWins << " times." << endl;
    cout << "Tied " << ties << " times." << endl;

    return 0;
}
