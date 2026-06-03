#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    if (strlen(argv[1]) != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }

    for (int i = 0; i < strlen(argv[1]); i++)
    {
        if (!isalpha(argv[1][i]))
        {
            printf("Usage: ./substitution key\n");
            return 1;
        }
    }

    int count[26] = {0};
    for (int i = 0; i < strlen(argv[1]); i++)
    {
        int index = tolower(argv[1][i]) - 'a';
        count[index]++;
        if (count[index] > 1)
        {
            printf("Usage: ./substitution key\n");
            return 1;
        }
    }

    string plaintext = get_string("plaintext: ");
    printf("ciphertext: ");

    for (int i = 0; i < strlen(plaintext); i++)
    {
        if (isalpha(plaintext[i]))
        {
            int choor = toupper(plaintext[i]) - 'A';

            if (islower(plaintext[i]))
            {
                printf("%c", tolower(argv[1][choor]));
            }
            else if (isupper(plaintext[i]))
            {
                printf("%c", toupper(argv[1][choor]));
            }
        }
        else
        {
            printf("%c", plaintext[i]);
        }
    }
    printf("\n");
    return 0;
}
