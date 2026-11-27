# ✊✋✌️ Rock Paper Scissors – C++ Console Game

A colorful console **Stone-Paper-Scissors** game written in C++. Play against the computer for up to 10 rounds, watch the screen color change with every result, and see the final winner at the end.

This is my **first project**, built to practice the core C++ fundamentals: structs, enums, functions, input validation and clean code.

---

## 📸 Screenshots

### Game start
![Starting screen](screenshots/Starting.png)

### Round 1 – Computer wins 🔴
![Round 1](screenshots/Round_1.png)

### Round 2 – Draw 🟡
![Round 2](screenshots/Round_2.png)

### Round 3 – Draw 🟡
![Round 3](screenshots/Round_3.png)

### Round 4 – Player wins 🟢
![Round 4](screenshots/Round_4.png)

### Final result
![Final result](screenshots/Result.png)

---

## ✨ Features

- Play from **1 to 10 rounds** against the computer
- **Random computer choice** using `rand()` seeded with `time(0)`
- **Colored screen** for every round result:
  - 🟢 Green → Player wins
  - 🔴 Red → Computer wins
  - 🟡 Yellow → Draw
- **Final game result** with total wins, losses, draws, and the overall winner
- **Play again** option without restarting the program
- **Input validation** so the game never crashes on wrong input

---

## 🧠 Concepts Used

| Concept | Where it's used |
|---|---|
| **Enums** | `enChoices` for stone / paper / scissors |
| **Structs** | `StRoundInfo` (player & computer choices) and `st_Winner` (win / lose / draw counters) |
| **Functions** | The game is split into small functions, each with one job |
| **Input validation** | Rounds count and player choice are validated in loops, including protection against non-numeric input (`cin.fail()`, `cin.clear()`, `cin.ignore()`) |
| **Clean code** | Meaningful names, no repeated logic, small and readable functions |
| **Randomness** | `rand()` and `srand(time(0))` |

### Main functions

| Function | Purpose |
|---|---|
| `Num_Rounds()` | Reads and validates the number of rounds (1–10) |
| `PlayerChoice()` | Reads and validates the player's choice (1–3) |
| `ComputerChoice()` | Generates a random choice for the computer |
| `Read_Round_Choices()` | Collects both choices into a `StRoundInfo` |
| `Rules()` | Decides the winner of a single round |
| `Get_choice_Name()` | Converts the enum value to readable text |
| `playGame()` | Runs all rounds and returns the totals |
| `Get_Game_Winner()` | Decides the overall winner |
| `PrintResult()` | Displays the final result banner and statistics |
| `StartGame()` | Main game loop with the play-again option |

---

## 🎮 How to Play

1. Enter the number of rounds you want to play (1–10).
2. In each round, choose:
   - `1` → Stone
   - `2` → Paper
   - `3` → Scissors
3. The computer picks randomly, and the round winner is shown.
4. After the last round, press any key to see the final result.
5. Choose `Y` to play again or `N` to exit.

**Rules:** Stone beats Scissors ✊ > ✌️ · Scissors beats Paper ✌️ > ✋ · Paper beats Stone ✋ > ✊

---

## 🚀 How to Run

> ⚠️ **Windows only.** The game uses `system("cls")`, `system("color ...")` and `system("pause")`, which are Windows commands.

**Using g++ (MinGW):**

```bash
g++ project_1.c++ -o project_1
./project_1
```

**Or** open the file in Visual Studio / VS Code and run it directly.

---

## 📁 Project Structure

```
├── project_1.c++        # Source code
├── screenshots/         # Game screenshots
└── README.md
```

---

## 🔮 Future Improvements

- Support for Linux / macOS (remove Windows-only commands)
- Show the round history at the end of the game
- Best-of-N mode

---
