#include <stdio.h>
#ifndef STRUCT_INTEGER_ARRAY
#define STRUCT_INTEGER_ARRAY
typedef struct s_char_array{
    int size;
    char** array;
} string_array;
#endif

void my_print_words_array(string_array* param_1)
{
    char *array = *param_1->array;
    for(int i=0; i<param_1->size; i++){
        int j= 0;
        while(param_1->array[i][j] != '\0'){
            putchar(param_1->array[i][j]);
            j++;
        };
        putchar('\n');
    }
}