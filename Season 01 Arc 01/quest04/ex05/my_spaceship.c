#include <stdio.h>
#include <stdlib.h>
struct coordinates
{
    int x;
    int y;
};
char* names[] = {"up", "right", "down", "left"};

char* my_spaceship(char* param_1)
{

    struct coordinates c = {0,0};
    int direction = 0;
    for (int i=0; param_1[i] != '\0'; i++) {
        if(param_1[i] == 'R'){
            direction = (direction + 1)%4;
        }
        if(param_1[i] == 'L'){
            direction = (direction + 3)%4;
        }
        if(param_1[i] == 'A'){
            if(direction == 0){
                c.y --;
            }else if(direction == 1){
                c.x ++;
            }else if(direction == 2){
                c.y ++;
            }else{
                c.x --;
            }
        }
    }
    int len = snprintf(NULL, 0, "{x: %d, y: %d, direction: '%s'}",
                   c.x, c.y, names[direction]);
    char* res = malloc(len +1);
    snprintf(res, len + 1, "{x: %d, y: %d, direction: '%s'}",
         c.x, c.y, names[direction]);
    return res;
};