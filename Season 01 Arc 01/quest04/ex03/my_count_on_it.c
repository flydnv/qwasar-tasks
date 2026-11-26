#include <stdlib.h>

#ifndef STRUCT_STRING_ARRAY
#define STRUCT_STRING_ARRAY
typedef struct s_string_array
{
    int size;
    char** array;
} string_array;
#endif

#ifndef STRUCT_INTEGER_ARRAY
#define STRUCT_INTEGER_ARRAY
typedef struct s_integer_array
{
    int size;
    int* array;
} integer_array;
#endif

int my_strlen(char* item){
    int i=0;
    while(item[i] != '\0'){
        i++;
    }
    return i;
}


integer_array* my_count_on_it(string_array* param_1)
{
    integer_array* response = malloc(sizeof(integer_array));
    response->size = param_1->size;
    response->array = malloc(sizeof(int) * param_1->size);
    for(int i=0; i< param_1->size; i++){
        response->array[i] = my_strlen(param_1->array[i]);
    };
    return response;
};

