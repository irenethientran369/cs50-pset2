#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || strlen(argv[1]) != 26)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    char *key = argv[1];
    char plaintext[100];
    printf("Plaintext: ");
    scanf(" %[^\n]", plaintext);

    char ciphertext[100];
    for (int i = 0; i < strlen(plaintext); i++)
    {
        if (isupper(plaintext[i]))
            ciphertext[i] = toupper(key[plaintext[i] - 'A']);
        else if (islower(plaintext[i]))
            ciphertext[i] = tolower(key[plaintext[i] - 'a']);
        else
            ciphertext[i] = plaintext[i];
    }
    ciphertext[strlen(plaintext)] = '\0';

    printf("Ciphertext: %s\n", ciphertext);
}
