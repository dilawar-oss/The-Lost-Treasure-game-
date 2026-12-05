
bool guessNumberLevel1()
{
    int secretNumber = rand() % 10 + 1;
    int guess;

    cout << endl;
    cout << "--- GUESS THE NUMBER ---" << endl;
    cout << "Guess a number between 1 and 10: ";
    cin >> guess;

    if (guess == secretNumber)
    {
        cout << "Correct! You guessed it!" << endl;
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
