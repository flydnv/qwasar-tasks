#include <stdlib.h>
#include <stdio.h>
int* my_range(int param_1, int param_2)
{
    int size = param_2 - param_1;
    int *p = (int *)malloc(size * sizeof(int));
    if(p== NULL){
        return NULL;
    }
    for(int i=param_1; i<param_2; i++){
        p[i-param_1] = i;
    }
    return p;
};