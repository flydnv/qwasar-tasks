#include <stdlib.h>
#include <stdio.h>
#include <string.h>
char* my_strdup(char* param_1)
{
    int length = strlen(param_1);
    char *my_string = (char*)malloc((length +1) * sizeof(char));
    strcpy(my_string, param_1);
    return my_string;
}