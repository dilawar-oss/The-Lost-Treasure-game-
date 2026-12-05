
#include <iostream>
#include <string>
using namespace std;

// Shared Global Variables
extern int health;
extern int score;

// Function Declarations
bool finalRiddleOne();
bool finalRiddleTwo();
bool finalRiddleThree();
bool guessSecretCode();
bool defeatFinalGuard();


// LEVEL 3: THE FINAL TREASURE
bool level3()
{
    while (true)
    {
        if (health <= 0)
        {
            health = 100;
        }

        score = 0;
        bool completed[5] = { false, false, false, false, false };

        cout << endl;
        cout << "================================" << endl;
        cout << "       LEVEL 3: FINAL TREASURE" << endl;
        cout << "================================" << endl;
        cout << "Complete all 5 final challenges!" << endl;

        for (int i = 0; i < 5; i++)
        {
            while (completed[i] == false && health > 0)
            {
                bool result = false;

                if (i == 0)
                {
                    result = finalRiddleOne();
                }
                else if (i == 1)
                {
                    result = finalRiddleTwo();
                }
                else if (i == 2)
                {
                    result = finalRiddleThree();
                }
                else if (i == 3)
                {
                    result = guessSecretCode();
                }
                else if (i == 4)
                {
                    result = defeatFinalGuard();
                }

                if (result == true)
                {
                    completed[i] = true;
                    score += 10;
                    cout << "Challenge completed! +10 points" << endl;
                }
                else
                {
                    health -= 20;
                    cout << "Wrong answer! 20 health lost." << endl;
                    cout << "Remaining Health: " << health << endl;
                }
            }

            if (health <= 0)
                break;
        }

        if (health <= 0)
        {
            cout << endl;
            cout << "You lost all your health!" << endl;
            cout << "Restarting Level 3..." << endl;
            continue;
        }

        cout << endl;
        cout << "================================" << endl;
        cout << "         LEVEL 3 RESULTS" << endl;
        cout << "================================" << endl;
        cout << "Score: " << score << "/50" << endl;
        cout << "Health: " << health << endl;

        if (completed[0] && completed[1] &&
            completed[2] && completed[3] &&
            completed[4] && score >= 50 && health > 0)
        {
            cout << endl;
            cout << "All final challenges completed!" << endl;
            cout << "You found the hidden treasure!" << endl;
            return true;
        }
    }
}


// CHALLENGE 1: FIRST RIDDLE
bool finalRiddleOne()
{
    string answer;

    cout << endl;
    cout << "--- FINAL RIDDLE 1 ---" << endl;
    cout << "I have cities but no houses, forests but no trees." << endl;
    cout << "What am I? ";
    cin >> answer;

    if (answer == "map" || answer == "Map" || answer == "MAP")
    {
        cout << "Correct answer!" << endl;
        return true;
    }
    else
    {
        cout << "Wrong answer!" << endl;
        return false;
    }
}


// CHALLENGE 2: SECOND RIDDLE
bool finalRiddleTwo()
{
    string answer;

    cout << endl;
    cout << "--- FINAL RIDDLE 2 ---" << endl;
    cout << "I speak without a mouth and hear without ears." << endl;
    cout << "What am I? ";
    cin >> answer;

    if (answer == "echo" || answer == "Echo" || answer == "ECHO")
    {
        cout << "Correct answer!" << endl;
        return true;
    }
    else
    {
        cout << "Wrong answer!" << endl;
        return false;
    }
}


// CHALLENGE 3: THIRD RIDDLE
bool finalRiddleThree()
{
    string answer;

    cout << endl;
    cout << "--- FINAL RIDDLE 3 ---" << endl;
    cout << "The more you take, the more you leave behind." << endl;
    cout << "What are they? ";
    cin >> answer;

    if (answer == "footsteps" || answer == "Footsteps" ||
        answer == "FOOTSTEPS")
    {
        cout << "Correct answer!" << endl;
        return true;
    }
    else
    {
        cout << "Wrong answer!" << endl;
        return false;
    }
}


// CHALLENGE 4: GUESS THE SECRET CODE

bool guessSecretCode()
{
    int code;

    cout << endl;
    cout << "--- SECRET CODE ---" << endl;
    cout << "Enter the four-digit secret code: ";
    cin >> code;

    if (code == 2468)
    {
        cout << "Correct code! The treasure gate opens!" << endl;
        return true;
    }
    else if (code > 2468)
    {
        cout << "Too High! Try a lower code." << endl;
        return false;
    }
    else
    {
        cout << "Too Low! Try a higher code." << endl;
        return false;
    }
}



// CHALLENGE 5: DEFEAT THE FINAL GUARD
bool defeatFinalGuard()
{
    int answer;

    cout << endl;
    cout << "--- FINAL GUARD ---" << endl;
    cout << "The guard blocks your way to the treasure!" << endl;
    cout << "Answer his question to defeat him." << endl;
    cout << "What is the largest planet in our solar system?" << endl;
    cout << "1. Earth" << endl;
    cout << "2. Jupiter" << endl;
    cout << "3. Mars" << endl;
    cout << "Choose your answer: ";
    cin >> answer;

    if (answer == 2)
    {
        cout << "Correct! You defeated the final guard!" << endl;
        return true;
    }
    else
    {
        cout << "Wrong answer! The guard is still blocking your way." << endl;
        return false;
    }
}
