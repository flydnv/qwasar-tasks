# Welcome to My Levenshtein Web
***

## Task
Calculate the Levenshtein distance (number of character differences) between two strings of equal length in JavaScript. The challenge is ensuring both strings have the exact same length and returning `-1` if they do not match.

## Description
The function first checks if `s1.length !== s2.length` and immediately returns `-1` on mismatch. Otherwise, it iterates through both strings simultaneously with a `for` loop, incrementing a counter every time characters at the same index differ (`s1[i] !== s2[i]`), and returns the final count.

## Installation
No installation or build process (`npm install` or `make`) is required since this is a standalone JavaScript function. Simply clone the repository and ensure Node.js is installed to run the file.

## Usage
Import or call `my_levenshtein` with two string arguments in your JavaScript file and execute it via Node:

```

./my_project argument1 argument2

```
### The Core Team

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>

<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>