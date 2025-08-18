# Number Guessing Game - README

## Project Description
A C++ implementation of a classic number guessing game where players try to guess a randomly generated number within a specified range. The game features customizable difficulty settings, attempt tracking, and best score recording.

## Features
- **Custom Range Selection**: Players can set their own minimum and maximum values
- **Adjustable Difficulty**: Configurable maximum number of guesses
- **Score Tracking**: Records and displays the player's best score across sessions
- **Input Validation**: Handles invalid inputs gracefully
- **Player Feedback**: Provides "too high/too low" hints and remaining attempts count

## Requirements
- C++ compiler (g++ recommended)

## Installation
1. Clone the repository:
   ```bash
   git clone https://github.com/yourusername/number-guessing-game.git
   ```
2. Navigate to the project directory:
   ```bash
   cd number-guessing-game
   ```

## Compilation
Compile the program using g++:
```bash
g++ number_guess.cpp -o number_guess
```

## Usage
Run the compiled executable:
```bash
./number_guess
```
Follow the on-screen prompts to:
1. Set your number range
2. Choose maximum allowed guesses
3. Make your guesses
4. View your results

## Game Rules
1. The computer generates a random number within your specified range
2. You have a limited number of attempts to guess the number
3. After each guess, you'll receive feedback if your guess was too high or too low
4. The game tracks your best (lowest) number of guesses across sessions

## Code Structure
- **Random Number Generation**: Uses `srand()` with time seed for randomization
- **Input Handling**: Robust validation with `cin.fail()` checks
- **Game Loop**: Main while-loop manages game rounds
- **Score Tracking**: INT_MAX used as initial best score sentinel value

## Contributing
Contributions are welcome! Please:
1. Fork the repository
2. Create your feature branch
3. Commit your changes
4. Push to the branch
5. Open a pull request
