#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void)
{
    int points[] = {
        1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3,
        1, 1, 3,10, 1, 1, 1, 1, 4, 4, 8, 4,10
    }; // a-z

    char word[100];
    printf("Word: ");
    scanf("%s", word);

    int score = 0;
    for (int i = 0; i < strlen(word); i++)
    {
        if (isalpha(word[i]))
        {
            int index = tolower(word[i]) - 'a';
            score += points[index];
        }
    }

    printf("Score: %d\n", score);
}
