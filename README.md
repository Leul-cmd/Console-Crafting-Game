# Console Crafting Game
A text-based resource-gathering and crafting game written in C++ for Linux terminals.

## Overview and Problem Solved
Command-line games and turn-based simulations can lose track of state or break when players enter invalid commands or try to craft items without enough materials. This project provides a simple terminal loop that checks resource counts before crafting and updates inventory step by step.

## Technologies Used
- C++17
- g++ compiler
- Linux terminal I/O
- Valgrind (for memory checking)

## Build and Run

Compile and run with g++:

g++ -std=c++17 -Wall -Wextra -o crafting_game main.cpp
./crafting_game

## Key Features
- Gather wood and stone in pairs from the terminal
- Craft plank items from wood and axe items from planks and stone
- Check current inventory counts at any time with status
- Reject invalid commands or insufficient-material crafts without changing inventory

## Example Usage
Crafting Game (commands: gather wood, gather stone, craft plank, craft axe, status, quit)
gather wood
Got 2 wood (total: 2)
craft plank
Crafted 1 plank
status
Wood: 0, Stone: 0, Planks: 1, Axes: 0
quit

Challenge Solved: If a player tried to craft something without enough items, the game took away the wrong amount. It was solved by checking if the player has enough items before taking any away.
