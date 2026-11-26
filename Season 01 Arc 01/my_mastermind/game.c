#include "my_mastermind.h"

void make_secret(char *secret)
{
    int used[9] = {0};
    int i = 0;
    int r;

    srand(time(NULL));
    while (i < CODE_LEN)
    {
        r = rand() % 9;
        if (used[r] == 0)
        {
            used[r] = 1;
            secret[i++] = '0' + r;
        }
    }
    secret[i] = '\0';
}

int read_line(char *buffer, int max_size)
{
    char c;
    int i = 0;
    ssize_t bytes;

    while ((bytes = read(0, &c, 1)) > 0)
    {
        if (c == '\n')
        {
            buffer[i] = '\0';
            return (1);
        }
        if (i < max_size - 1)
        {
            buffer[i] = c;
            i++;
        }
    }
    if (i > 0)
    {
        buffer[i] = '\0';
        return (1);
    }
    return (0);
}

int is_valid(char *input)
{
    int used[9] = {0};
    int i=0;
    while(input[i] != '\0')
    {
        if(input[i] < '0' || input[i] > '8')
        {
            return (0);
        };
        if(used[input[i] - '0'] == 1)
            return (0);
        
        used[input[i] - '0'] = 1;
        i++;
    }
    if(i != CODE_LEN){
        return (0);
    }    
    return (1);
}
int count_well_placed(char *secret, char *guess)
{
    int count =0;
    int i=0;
    while(i< CODE_LEN)
    {
        if(secret[i] == guess[i])
            count++;
        i++;
    }
    return count;
}
int count_misplaced(char *secret, char *guess){
    int i=0;
    int j;
    int misplaced_count =0;
    while (i < CODE_LEN){
        j=0;
        while (j < CODE_LEN){
            if(i != j && secret[i] == guess[j])
                misplaced_count++;
            j++;
        }
        i++;
    }
    return misplaced_count;
}