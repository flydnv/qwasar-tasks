#include <string.h>
#include <stdio.h>
char* reverse_string(char* param_1){
    int len = strlen(param_1);
    int i = 0;
    int j = len -1;
    while(i < j){
        int temp = param_1[i];
        param_1[i] = param_1[j];
        param_1[j] = temp;
        i++;
        j--;
    };
    return param_1;
};