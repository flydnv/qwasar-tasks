#include "my_mastermind.h"

int main(int argc, char **argv)
{
    char secret[CODE_LEN + 1] = {0};
    char *given_code = NULL;
    char input[100];
    int attempts = 10;
    int round = 0;
    int well;
    int misplaced;
    int i = 1;


    while (i < argc)
    {
        if (strcmp(argv[i], "-c") == 0 && i + 1 < argc)
        {
            given_code = argv[i + 1];
            i++;
        }
        else if (strcmp(argv[i], "-t") == 0 && i + 1 < argc)
        {
            attempts = atoi(argv[i + 1]);
            i++;
        }
        i++;
    }

    if (given_code != NULL)
    {
        for (i = 0; i < CODE_LEN && given_code[i] != '\0'; i++)
            secret[i] = given_code[i];
        secret[i] = '\0';
    }
    else
    {
        make_secret(secret);
    }

    // (void)attempts;
    print_text("Will you find the secret code?\n");
    print_text("Please enter a valid guess\n");
    // return (0);

    while(round < attempts){
        print_text("---\nRound ");
        print_number(round);
        print_text("\n");

        while(1)
        {
            print_text(">");
            if(read_line(input, 100)==0){
                return (0);
            }
            if(is_valid(input))
                break;
            print_text("Wrong input!\n");
            continue;
        }
        well = count_well_placed(secret, input);
        if(well == CODE_LEN){
            print_text("Congratz! You did it!\n");
            return (0);
        }
        misplaced = count_misplaced(secret, input);
        print_text("Well placed pieces: ");
        print_number(well);
        print_text("\nMisplaced pieces: ");
        print_number(misplaced);
        print_text("\n");
        round++;    
    }
    return (0);
}