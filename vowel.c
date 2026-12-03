#include <stdio.h>
int main()
{

    char text[100];
    int count = 0;

    printf("Enter the text = ");
    fgets(text, 100, stdin);

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (text[i] == 'a' || text[i] == 'e' || text[i] == 'i' ||
            text[i] == 'o' || text[i] == 'u' || text[i] == 'A' ||
            text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U')
        {
            count++;
        }
    }
    printf("VOWELS %d", count);
    return 0;
}