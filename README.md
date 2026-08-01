# Tic Tac Toe (C++ Console Game)

A classic **Tic Tac Toe** game for two players, built in C++ for the terminal. Players choose their symbols (X or O), take turns picking a position on a 1–9 numbered grid, and the game detects wins across rows, columns, and diagonals — plus draws.

```
 ___ ___ ___
|_1_|_2_|_3_|
|_4_|_5_|_6_|
|_7_|_8_|_9_|
```

---

## Features

- **2-player local gameplay** with X and O
- **Player 1 picks their symbol** at the start (X or O); Player 2 automatically gets the other
- **Numbered grid (1–9)** for intuitive position selection — no row/column coordinates needed
- **Full win detection**:
  - All 3 rows
  - All 3 columns
  - Both diagonals
- **Draw detection** when all 9 cells are filled with no winner
- **Robust input validation**:
  - Rejects non-numeric input (e.g. letters) without crashing
  - Rejects out-of-range positions (must be 1–9)
  - Rejects already-occupied positions
- **Board redraws after every move** so both players always see the current state

---

## Requirements

- A C++ compiler supporting C++11 or later (e.g. `g++`, `clang++`)
- Any standard terminal (no special color/ANSI support needed)

---

## Build & Run

Clone the repository and compile with `g++`:

```bash
git clone https://github.com/<your-username>/<repo-name>.git
cd <repo-name>
g++ -std=c++17 -Wall -o tic_tac_toe tic_tac_toe.cpp
./tic_tac_toe
```

On Windows (MinGW):

```bash
g++ -std=c++17 -Wall -o tic_tac_toe.exe tic_tac_toe.cpp
tic_tac_toe.exe
```

---

## How to Play

1. **Player 1** chooses their symbol: `X` or `O` (case-insensitive).
2. Player 2 is automatically assigned the remaining symbol.
3. The board starts numbered 1–9, matching the position each cell corresponds to.
4. Players alternate turns, entering a number from **1 to 9** to place their symbol in that cell.
5. The game announces a winner as soon as any player lines up **3 symbols in a row** (horizontally, vertically, or diagonally).
6. If all 9 cells fill up with no winner, the game ends in a **draw**.

---

## Board Representation

The board is stored as a `char[10]` array. Index `0` is unused (to keep 1-based indexing matching the visual grid), and indices `1`–`9` map directly to the 9 cells:

```
Index:      1 | 2 | 3
            4 | 5 | 6
            7 | 8 | 9
```

Each cell starts holding its own position number as a placeholder character (`'1'` through `'9'`) and gets overwritten with `'X'` or `'O'` once played.

---

## Code Structure

| Function              | Responsibility                                                        |
|------------------------|------------------------------------------------------------------------|
| `drawBoard()`          | Renders the current board state to the terminal                      |
| `player1choice()`      | Prompts Player 1 to choose X or O, with input validation              |
| `checkWinner()`        | Scans rows, columns, and diagonals for a 3-in-a-row match             |
| `getValidPosition()`   | Prompts for and validates a board position (numeric, in-range, empty) |
| `handleGameLoop()`     | Main game loop: manages turns, moves, win/draw checks                 |
| `main()`               | Entry point; starts the game                                          |

### Win Detection Logic

- **Rows**: checks `(1,2,3)`, `(4,5,6)`, `(7,8,9)` via a loop stepping by 3.
- **Columns**: checks `(1,4,7)`, `(2,5,8)`, `(3,6,9)` via a loop stepping by 1, comparing `i`, `i+3`, `i+6`.
- **Diagonals**: checks `(1,5,9)` and `(3,5,7)` explicitly.

### Input Validation Logic

`getValidPosition()` handles three failure cases in a loop:
1. **Non-numeric input** — detected via `cin.fail()`, then the stream is cleared and the bad input discarded with `cin.ignore()`.
2. **Out-of-range numbers** — anything outside 1–9 is rejected.
3. **Occupied cells** — a position already marked `'X'` or `'O'` is rejected.

---

## Known Limitations

- No score tracking across multiple rounds — the program exits after one game.
- No replay prompt ("play again?") at the end.
- No single-player / AI opponent mode — both turns must be played by human input.
- The `argc`/`argv` parameters in `main()` are unused (no command-line options are currently supported).

## Suggested Improvements

- Add a "play again?" prompt with a running score across rounds.
- Add an AI opponent (e.g. random move, or minimax for unbeatable play).
- Clear the terminal between moves for a cleaner display instead of scrolling.
- Allow custom player names instead of just X/O labels.

---

## License

This project is open source. Feel free to use, modify, and distribute it. Consider adding an [MIT License](https://choosealicense.com/licenses/mit/) file if you plan to share it publicly.

---

## Author

Developed by Abdallah Salah.