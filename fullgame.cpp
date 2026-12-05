
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Global Variables
int health = 100;
int score = 0;
bool completed[5] = { false, false, false, false, false };

// Level Function Declarations
bool level1();
bool level2();
bool level3();


// MAIN GAME
int main()
{
    srand(time(0));

    int playAgain = 1;

    while (playAgain == 1)
    {
        health = 100;
        score = 0;

        for (int i = 0; i < 5; i++)
        {
            completed[i] = false;
        }

        cout << endl;
        cout << "================================" << endl;
        cout << "        THE LOST TREASURE" << endl;
        cout << "================================" << endl;
        cout << "         ADVENTURE GAME" << endl;
        cout << "================================" << endl;

        cout << endl;
        cout << "Starting Level 1..." << endl;

        if (level1() == true)
        {
            cout << endl;
            cout << "LEVEL 1 COMPLETED SUCCESSFULLY!" << endl;
        }
        else
        {
            cout << endl;
            cout << "YOU LOST! BETTER LUCK NEXT TIME!" << endl;
            return 0;
        }

        cout << endl;
        cout << "Starting Level 2..." << endl;

        if (level2() == true)
        {
            cout << endl;
            cout << "LEVEL 2 COMPLETED SUCCESSFULLY!" << endl;
        }
        else
        {
            cout << endl;
            cout << "YOU LOST! BETTER LUCK NEXT TIME!" << endl;
            return 0;
        }

        cout << endl;
        cout << "Starting Level 3..." << endl;

        if (level3() == true)
        {
            cout << endl;
            cout << "LEVEL 3 COMPLETED SUCCESSFULLY!" << endl;
        }
        else
        {
            cout << endl;
            cout << "YOU LOST! BETTER LUCK NEXT TIME!" << endl;
            return 0;
        }

        cout << endl;
        cout << "================================" << endl;
        cout << " CONGRATULATIONS! YOU WON!" << endl;
        cout << "================================" << endl;
        cout << "You completed all 3 levels!" << endl;
        cout << "You found the Lost Treasure!" << endl;
        cout << "Final Health: " << health << endl;

        cout << endl;
        cout << "================================" << endl;
        cout << "          PLAY AGAIN?" << endl;
        cout << "================================" << endl;
        cout << "1. Replay Game" << endl;
        cout << "2. Exit Game" << endl;
        cout << "Enter your choice: ";
        cin >> playAgain;

        if (playAgain == 1)
        {
            cout << endl;
            cout << "Starting a New Game..." << endl;
        }
        else
        {
            cout << endl;
            cout << "Thank you for playing!" << endl;
            cout << "GOODBYE!" << endl;
            break;
        }
    }

    return 0;
}
