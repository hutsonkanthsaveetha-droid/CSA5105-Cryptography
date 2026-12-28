#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char text[100], key[100];
    int i, j = 0;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter key: ");
    scanf("%s", key);

    int len = strlen(key);

    for (i = 0; text[i] != '\0'; i++)
    {
        if (isupper(text[i]))
        {
            text[i] = (text[i] - 'A' + toupper(key[j % len]) - 'A') % 26 + 'A';
            j++;
        }
        else if (islower(text[i]))
        {
            text[i] = (text[i] - 'a' + toupper(key[j % len]) - 'A') % 26 + 'a';
            j++;
        }
    }

    printf("Encrypted text: %s", text);

    return 0;
}
