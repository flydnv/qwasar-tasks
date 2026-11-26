# Welcome to Quest03

## Task
The goal of this project is to implement a C function named `my_is_sort` that checks whether a given array of integers is sorted in either ascending or descending order. 

The challenge lies in efficiently checking the array's order by determining the expected sorting direction from its elements and handling edge cases such as empty or single-element arrays.

## Description
To solve this problem, we created a structure `integer_array` which holds the size of the array and a pointer to the integer elements. 

The `my_is_sort` function works as follows:
1. It checks if the array size is `0`, in which case it immediately returns `true` (an empty array is considered sorted).
2. It compares the first and last elements to determine whether the array should be sorted in ascending or descending order.
3. It iterates through the array to verify that every adjacent pair of elements satisfies the sorting condition. If any pair violates the order, it sets the flag to `false` and breaks out of the loop.
4. Finally, it returns the boolean result (`true` if sorted, `false` otherwise).

## Installation
No complex installation or compilation tools are strictly required beyond a standard C compiler (like `gcc`). 

To compile your C files with the function, you can use a command such as:
```bash
gcc -Wl,--allow-shlib-undefined -Wall -Wextra -Werror main.c -o my_project