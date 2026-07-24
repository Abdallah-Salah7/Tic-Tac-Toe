/*
 ___ ___ ___
|_1_|_2_|_3_|
|_4_|_5_|_6_|
|_7_|_8_|_9_|

0 - Draw or no winner yet
1 - X win
2 - O win

*/
#include <iostream>
#include <limits>

using namespace std;

void drawBoard(char Board[10])
{
    int index = 1;
    cout << " ___ ___ ___" << endl;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "|_" << Board[index] << "_";
            index++;
        }
        cout << "|" << endl;
    }
    cout << endl;
}

char player1choice()
{
    char choice;
    cout << "Player 1, choose your character (X or O): ";
    while (true)
    {
        cin >> choice;
        if (choice == 'X' || choice == 'x')
        {
            return 'X';
        }
        else if (choice == 'O' || choice == 'o')
        {
            return 'O';
        }
        else
        {
            cout << "Invalid choice! Please choose either X or O." << endl;
        }
    }
}

int checkWinner(char Board[10])
{
    // check rows
    for (int i = 1; i <= 7; i += 3) // i will be 1, 4, 7
    {
        if (Board[i] == Board[i + 1] && Board[i + 1] == Board[i + 2])
        {
            return Board[i] == 'X' ? 1 : 2;
        }
    }
    // check columns
    for (int i = 1; i <= 3; i++) // i will be 1, 2, 3
    {
        if (Board[i] == Board[i + 3] && Board[i + 3] == Board[i + 6])
        {
            return (Board[i] == 'X') ? 1 : 2;
        }
    }
    // check diagonals
    if ((Board[1] == Board[5] && Board[5] == Board[9]) || (Board[3] == Board[5] && Board[5] == Board[7]))
    {
        return (Board[5] == 'X') ? 1 : 2;
    }
    return 0; // No winner yet
}

int getValidPosition(char Board[10])
{
    int position;
    while (true)
    {
        cin >> position;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a NUMBER between 1 and 9: ";
            continue;
        }
        if (position < 1 || position > 9)
        {
            cout << "Invalid position. Please enter a number between 1 and 9: ";
            continue;
        }
        if (Board[position] == 'X' || Board[position] == 'O')
        {
            cout << "Position already taken. Please choose another position: ";
            continue;
        }
        return position;
    }
}

void handleGameLoop()
{
    int position;
    int winner = 0;
    int steps = 0;
    char playerChar;
    char Board[10] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
    cout << "Welcome to Tic Tac Toe!" << endl;
    playerChar = player1choice();
    drawBoard(Board); // Initial board display
    while (winner == 0 && steps < 9)
    {
        cout << "Player (" << playerChar << ") turn: Enter position (1-9): ";
        position = getValidPosition(Board);
        Board[position] = playerChar;
        drawBoard(Board);
        winner = checkWinner(Board);
        steps++;
        if (playerChar == 'X')
        {
            playerChar = 'O';
        }
        else
        {
            playerChar = 'X';
        }
    }
    if (winner == 0)
    {
        cout << "It's a draw!" << endl;
    }
    else if (winner == 1)
    {
        cout << "Player (X) wins!" << endl;
    }
    else if (winner == 2)
    {
        cout << "Player (O) wins!" << endl;
    }
}

int main(int argc, char *argv[])
{
    handleGameLoop();
    return 0;
}

