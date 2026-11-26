# Welcome to My Ngram
***

## Task
The goal of this project is to write a program that counts the number of occurrences of each character passed as command-line arguments. The main challenge is to efficiently parse multiple strings, handle ASCII character mapping, and keep track of the frequency of each character using arrays in C.

## Description
To solve this problem, I used a frequency array of size 128 (which covers the standard ASCII table) initialized to zeroes. The program loops through each command-line argument provided by the user. For every string, it iterates through its characters, using the character's ASCII integer value as an index in the array, and increments that index by 1. The character `"` (double quote) is explicitly ignored. Finally, the program loops through the array and prints each character that appeared at least once, along with its exact count, in ascending ASCII order.

## Installation
Since this is a C program, you can compile it using `gcc` or a `Makefile` if you have one. To compile it manually, run the following command in your terminal:

## Usage
The program takes one or more strings as command-line arguments and outputs the count of each character present in the strings. It prints the results in ascending ASCII order.
You can run the program like this:

```bash
gcc -Wall -Wextra -Werror -o my_ngram my_ngram.c

./my_project my_ngram
```

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
