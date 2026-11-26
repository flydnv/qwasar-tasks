#include <stdbool.h>
#include <stdio.h>
#include <stddef.h>
#ifndef STRUCT_INTEGER_ARRAY
#define STRUCT_INTEGER_ARRAY
typedef struct s_integer_array
{
    int size;
    int* array;
} integer_array;
#endif

bool my_is_sort(integer_array* param_1)
{
    if (param_1 == NULL || param_1->size < 2)
        return true;

    bool asc = true;
    bool desc = true;

    for (int i = 1; i < param_1->size; i++)
    {
        if (param_1->array[i - 1] > param_1->array[i])
            asc = false;
        if (param_1->array[i - 1] < param_1->array[i])
            desc = false;
        if (!asc && !desc)
            return false;
    }
    return true;
}

int main(void)
{
    int myNumbers[] = {25, 50, 75, 100};
    integer_array arr;
    arr.size = 4;
    arr.array = myNumbers;
    return 0;
}