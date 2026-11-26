# Welcome to My Mastermind
***

## Task
Implement the Mastermind game in C where a player has 10 attempts (by default) to guess a 4-digit secret code made of distinct digits from `'0'` to `'8'`. The main challenge is reading input byte-by-byte with `read()`, validating guesses, and handling `Ctrl + D` (EOF) cleanly using only allowed functions.

## Description
The project is split into modular files (`main.c`, `game.c`, `utils.c`, and `my_mastermind.h`) compiled via a `Makefile`:
- **Arguments & Secret Code:** Parses `-c` (secret code) and `-t` (attempts); generates a random 4-digit unique code if `-c` is not provided.
- **Input & Validation:** Reads user guesses character-by-character using `read(0, &c, 1)` and checks that the input has 4 unique digits between `'0'` and `'8'`.
- **Game Loop:** Compares each valid guess against the secret code to display well-placed and misplaced piece counts until the code is guessed or attempts run out.

## Installation
Compile the program using `make`:
```
make
```
To rebuild or clean compiled files:
```
make re
make fclean
```

## Usage
Run the program with optional `-c` and `-t` flags:
```
./my_mastermind main.c game.c
```

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>