#include <stdio.h>
#include <string.h>
#include <ctype.h>
char* my_downcase(char* param_1){   
    if(param_1== NULL){
        return NULL;
    };
    char *result = strdup(param_1);
    for (int i=0; result[i]!='\0'; i++) {
        if(result[i]>='A' && result[i]<= 'Z'){
            result[i]+=32;
        }
    };
    return result;
}