
#include <iostream>
#include <cstdlib>
using namespace std;

// Shared Global Variables
extern int health;
extern int score;

// Function Declarations
bool dungeonMath();
bool dungeonNumber();
bool findFirstKey();
bool findSecondKey();


// LEVEL 2: THE SECRET DUNGEON
bool level2()
{
    while (true)
    {
        if (health <= 0)
        {
            health = 100;
        }

        score = 0;
        int keysCollected = 0;
        bool completed[4] = { false, false, false, false };

        cout << endl;
        cout << "================================" << endl;
        cout << "       LEVEL 2: SECRET DUNGEON" << endl;
        cout << "================================" << endl;
        cout << "Complete all 4 challenges and collect 2 keys!" << endl;

        for (int i = 0; i < 4; i++)
        {
            while (completed[i] == false && health > 0)
            {
                bool result = false;

                if (i == 0)
                {
                    result = dungeonMath();
                }
                else if (i == 1)
                {
                    result = dungeonNumber();
                }
                else if (i == 2)
                {
                    result = findFirstKey();
                    if (result == true)
                        keysCollected++;
                }
                else if (i == 3)
                {
                    result = findSecondKey();
                    if (result == true)
                        keysCollected++;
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
            cout << "Restarting Level 2..." << endl;
            continue;
        }

        cout << endl;
        cout << "================================" << endl;
        cout << "         LEVEL 2 RESULTS" << endl;
        cout << "================================" << endl;
        cout << "Score: " << score << "/40" << endl;
        cout << "Keys Collected: " << keysCollected << "/2" << endl;
        cout << "Health: " << health << endl;

        if (completed[0] && completed[1] &&
            completed[2] && completed[3] &&
            keysCollected >= 2 && score >= 30 && health > 0)
        {
            cout << endl;
            cout << "All challenges completed!" << endl;
            cout << "Both keys collected!" << endl;
            cout << "LEVEL 3 UNLOCKED!" << endl;
            return true;
        }
    }
}


// CHALLENGE 1: DUNGEON MATH
bool dungeonMath()
{
    int answer;

    cout << endl;
    cout << "--- DUNGEON MATH ---" << endl;
    cout << "Solve: (18 x 3) - 14 = ? ";
    cin >> answer;

    if (answer == 40)
    {
        cout << "Correct! The dungeon door opens!" << endl;
        return true;
    }
    else
    {
        cout << "Wrong answer!" << endl;
        return false;
    }
}


// CHALLENGE 2: GUESS THE DUNGEON NUMBER

bool dungeonNumber()
{
    int secretNumber = rand() % 20 + 1;
    int guess;

    cout << endl;
    cout << "--- GUESS THE DUNGEON NUMBER ---" << endl;
    cout << "Guess a number between 1 and 20: ";
    cin >> guess;

    if (guess == secretNumber)
    {
        cout << "Correct! You solved the number puzzle!" << endl;
        return true;
    }
    else if (guess > secretNumber)
    {
        cout << "Too High! Try a lower number." << endl;
        cout << "Secret Number: " << secretNumber << endl;
        return false;
    }
    else
    {
        cout << "Too Low! Try a higher number." << endl;
        cout << "Secret Number: " << secretNumber << endl;
        return false;
    }
}



// CHALLENGE 3: FIND THE FIRST KEY
bool findFirstKey()
{
    int choice;

    cout << endl;
    cout << "--- FIND THE FIRST KEY ---" << endl;
    cout << "Three boxes are in front of you." << endl;
    cout << "1. Stone Box" << endl;
    cout << "2. Iron Box" << endl;
    cout << "3. Wooden Box" << endl;
    cout << "Choose a box: ";
    cin >> choice;

    if (choice == 2)
    {
        cout << "You found the First Dungeon Key!" << endl;
        return true;
    }
    else
    {
        cout << "No key in this box!" << endl;
        return false;
    }
}


// CHALLENGE 4: FIND THE SECOND KEY
bool findSecondKey()
{
    int answer;

    cout << endl;
    cout << "--- FIND THE SECOND KEY ---" << endl;
    cout << "A locked door has a question." << endl;
    cout << "How many sides does a hexagon have? ";
    cin >> answer;

    if (answer == 6)
    {
        cout << "Correct! You found the Second Dungeon Key!" << endl;
        return true;
    }
    else
    {
        cout << "Wrong answer! The door remains locked." << endl;
        return false;
    }
}
