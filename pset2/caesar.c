#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    int key = atoi(argv[1]);
    char plaintext[100];
    printf("Plaintext: ");
    scanf(" %[^\n]", plaintext);

    char ciphertext[100];
    for (int i = 0; i < strlen(plaintext); i++)
    {
        if (isupper(plaintext[i]))
            ciphertext[i] = ((plaintext[i] - 'A' + key) % 26) + 'A';
        else if (islower(plaintext[i]))
            ciphertext[i] = ((plaintext[i] - 'a' + key) % 26) + 'a';
        else
            ciphertext[i] = plaintext[i];
    }
    ciphertext[strlen(plaintext)] = '\0';

    printf("Ciphertext: %s\n", ciphertext);
}
