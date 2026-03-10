# Grid Recall – CLI Memory Game

A simple **command-line memory game written in C++**.
The player is shown a grid containing `0` and `1` values for a few seconds.
After the grid disappears, the player must recall the positions of `1`s.

The program then checks the answers and calculates the score.

---

## How the Game Works

1. Enter your player name.
2. A **4×4 grid of random 0s and 1s** appears.
3. You get **5 seconds to memorize the grid**.
4. The screen clears.
5. Enter the **row and column positions of the cells that contained `1`**.
6. The program calculates your **score based on correct guesses**.

Example grid:

```
0 1 0 0
1 0 1 0
0 0 0 1
1 0 0 0
```

Example input:

```
1 2
2 1
2 3
-1 -1
```

`-1 -1` ends the input.

---

## Data Structures Used

This project demonstrates basic **Data Structures and Algorithms concepts**:

* **Queue** → stores player guesses
* **Vector** → stores leaderboard players
* **Sorting** → ranks players by score
* **Linear Searching** → find a player's score
* **Random number generation (`rand()`)** → generates the grid

---

## Compile and Run

Compile:

```
g++ gr.cpp -o gr
```

Run:

```
./gr
```

On Windows PowerShell:

```
.\gr
```

---

## Features

* CLI-based gameplay
* Random memory grid
* Score calculation
* Leaderboard
* Player search option

---

## Future Improvements

Possible upgrades:

* Multiple difficulty levels (3×3, 5×5 grids)
* Timer-based scoring
* Save leaderboard to file
* Colored CLI grid
* Multiple rounds

---

## Author

Anmolmeet – Engineering Student
