# Console-Crafting-Game
Text-based C++ terminal game for gathering resources, crafting items, and checking inventory

## Overview and Problem Solved
Command-line games and turn-based simulations can lose track of state or break when players enter invalid commands or try to craft items without enough materials. This project provides a simple terminal loop that checks resource counts before crafting and updates inventory step by step.

## Build and Run
Compile and run with g++:

g++ -std=c++17 -Wall -Wextra -o crafting_game main.cpp

./crafting_game
