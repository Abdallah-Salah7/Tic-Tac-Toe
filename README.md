
# 🎮 Console Tic Tac Toe (C++)

A robust, fully functional, console-based Tic Tac Toe game written in modern C++. This project demonstrates fundamental software engineering principles including modular design, comprehensive input validation, state management, and clear user interface directly in the terminal.

## ✨ Features

- **Custom Player Choice:** Player 1 can choose to play as `X` or `O`.
- **Bulletproof Input Validation:** The game safely handles invalid inputs (e.g., entering letters instead of numbers, out-of-bounds numbers, or choosing already taken positions) without crashing or entering infinite loops.
- **Clean ASCII Interface:** A neat and readable grid is rendered in the terminal after every move.
- **Modular Codebase:** The code follows the Single Responsibility Principle, separating rendering, game logic, and input handling into distinct functions.

## 🚀 How to Run

To play the game on your local machine, follow these steps:

1. **Clone the repository:**
   git clone [https://github.com/Abdallah-Salah7/Tic-Tac-Toe.git](https://github.com/Abdallah-Salah7/Tic-Tac-Toe.git)
   cd Tic-Tac-Toe

## 📸 Game Demos & Scenarios

Here is a look at how the game handles different scenarios directly in the terminal:

Welcome to Tic Tac Toe!
Player 1, choose your character (X or O): d
Invalid choice! Please choose either X or O.
x
 ___ ___ ___
|_1_|_2_|_3_|
|_4_|_5_|_6_|
|_7_|_8_|_9_|

Player (X) turn: Enter position (1-9): 1
 ___ ___ ___
|_X_|_2_|_3_|
|_4_|_5_|_6_|
|_7_|_8_|_9_|

Player (O) turn: Enter position (1-9): 2
 ___ ___ ___
|_X_|_O_|_3_|
|_4_|_5_|_6_|
|_7_|_8_|_9_|

Player (X) turn: Enter position (1-9): 3
 ___ ___ ___
|_X_|_O_|_X_|
|_4_|_5_|_6_|
|_7_|_8_|_9_|

Player (O) turn: Enter position (1-9): 8
 ___ ___ ___
|_X_|_O_|_X_|
|_4_|_5_|_6_|
|_7_|_O_|_9_|

Player (X) turn: Enter position (1-9): 9
 ___ ___ ___
|_X_|_O_|_X_|
|_4_|_5_|_6_|
|_7_|_O_|_X_|

Player (O) turn: Enter position (1-9): 6
 ___ ___ ___
|_X_|_O_|_X_|
|_4_|_5_|_O_|
|_7_|_O_|_X_|

Player (X) turn: Enter position (1-9): 5
 ___ ___ ___
|_X_|_O_|_X_|
|_4_|_X_|_O_|
|_7_|_O_|_X_|

Player (X) wins!

 A Winning Scenario
Plaintext
 ___ ___ ___
|_X_|_O_|_X_|
|_4_|_X_|_O_|
|_7_|_8_|_X_|

Player (X) wins!
 A Draw Scenario
Plaintext
 ___ ___ ___
|_X_|_O_|_X_|
|_X_|_O_|_O_|
|_O_|_X_|_X_|

It's a draw!
 Input Validation (Error Handling)
Plaintext
Player (O) turn: Enter position (1-9): A
Invalid input! Please enter a NUMBER between 1 and 9: 15
Invalid position. Please enter a number between 1 and 9: 5
Position already taken. Please choose another position: 3