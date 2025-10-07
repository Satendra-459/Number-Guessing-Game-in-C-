# Number-Guessing-Game-in-C-
This is a simple console-based Number Guessing Game written in C++. The program randomly selects a number between 1 and 10, and the player must guess it correctly. The game continues until the correct number is guessed.
Here’s a GitHub-style description for your number guessing game project:

 🕹️ Features
- Random number generation using `rand()` and `time()`
- User input validation through a loop
- Immediate feedback on incorrect guesses
- Simple and interactive gameplay

 📦 How It Works
- The program generates a random number between 1 and 10.
- The user is prompted to guess the number.
- If the guess is incorrect, the user is asked to try again.
- Once the correct number is guessed, the game congratulates the player.

 🚀 Getting Started
To compile and run the game:
```bash
g++ -o guess_game guess_game.cpp
./guess_game
```
 🧪 Sample Output
```
Guess the number (1 to 10): 5
Wrong Try again: 3
Wrong Try again: 7
Win the game
```
