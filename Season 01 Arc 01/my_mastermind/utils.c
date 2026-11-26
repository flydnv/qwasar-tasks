#include "my_mastermind.h"

void print_text(char *text)
{
    int len = 0;

    while (text[len] != '\0')
        len++;
    write(1, text, len);
}

void print_number(int number)
{
    char digit;

    if (number >= 10)
        print_number(number / 10);
    digit = '0' + (number % 10);
    write(1, &digit, 1);
}