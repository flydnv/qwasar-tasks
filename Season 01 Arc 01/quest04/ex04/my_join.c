#include <stdlib.h>
#include <string.h>
// #include <cstddef>
#ifndef STRUCT_STRING_ARRAY
#define STRUCT_STRING_ARRAY
typedef struct s_string_array
{
    int size;
    char** array;
} string_array;
#endif


char* my_join(string_array* param_1, char* param_2)
{
    char* res = malloc(sizeof(char)* param_1->size);
        if(param_1->array == NULL){
            return NULL;
        }
    for(int i=0; i< param_1->size; i++){\
        if(i != 0 && param_2){
            strcat( res,param_2 );
        }
            strcat( res,param_1->array[i]);
    };
    return res;
};