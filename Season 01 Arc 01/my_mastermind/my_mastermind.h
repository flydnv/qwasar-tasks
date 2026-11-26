#ifndef MY_MASTERMIND_H
#define MY_MASTERMIND_H

#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define CODE_LEN 4

// utils.c
void print_text(char *text);
void print_number(int number);

// game.c
void make_secret(char *secret);
int read_line(char *buffer, int max_size);
int is_valid(char *input);
int count_well_placed(char *secret, char *guess);
int count_misplaced(char *secret, char *guess);

#endif