# Project 1: Pac-Man

A console version of Pac-Man written in C++. Pac-Man has to collect all the pellets on a 20 × 20 grid without being caught by the four ghosts, Blinky, Pinky, Inky and Clyde.

## Gameplay

- Two maps: map 1 with 40 pellets and map 2 with 25 pellets
- Two difficulty levels: easy and medium
- Movement with the arrow keys or WASD, with a "No Move" message when a wall blocks the way
- Each pellet is worth 100 points; the game ends when all pellets are collected or a ghost catches Pac-Man

## Implementation

The map is stored as a 20 × 20 integer array, in which each value marks an empty cell, a wall, a pellet, Pac-Man or a ghost, and is translated to characters when printed. The screen is cleared and redrawn after every key press, together with the positions of Pac-Man and the ghosts and the current score.

| Character | Meaning |
|-----------|---------|
| `W` | Wall |
| `Y` | Pellet |
| `M` | Pac-Man |
| `B`, `P`, `I`, `C` | Blinky, Pinky, Inky, Clyde |

## Ghost Movement

- **Easy:** each ghost picks one of the four directions at random and stays in place if it leads into a wall.
- **Medium:** each ghost computes the Euclidean distance to Pac-Man from its four neighboring cells and steps toward the closest one. It does not search the whole path, so it can be held back by walls. Clyde moves from the start, while Inky, Pinky and Blinky start moving at 600, 1200 and 1900 points.

Ghosts do not eat pellets: a pellet stays in place after a ghost passes over it.

## Build

The code uses `conio.h` and `system("cls")`, so it runs on Windows, for example with Dev-C++ or MinGW.
