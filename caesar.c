#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("./caesar key\n");
        return 1;
    }

    for (int i = 0; i < strlen(argv[1]); i++)
    {
        if (isalpha(argv[1][i]))
        {
            printf("./caesar key\n");
            return 1;
        }
    }

    int argv_count = atoi(argv[1]);

    string input = get_string("Insert plain text: ");
    printf("ciphertext: ");

    for (int i = 0; i < strlen(input); i++)
    {
        if (isalpha(input[i]))
        {
            if (isupper(input[i]))
            {
                printf("%c", ((input[i] - 'A' + argv_count) % 26) + 'A');
            }
            else if (islower(input[i]))
            {
                printf("%c", ((input[i] - 'a' + argv_count) % 26) + 'a');
            }
        }
        else
        {
            printf("%c", input[i]);
        }
    }
    printf("\n");
}
