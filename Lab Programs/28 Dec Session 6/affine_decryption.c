#include <stdio.h>
#include <string.h>

int main()
{
    char text[100];
    int a = 3, b = 15;
    int i, p;

    printf("Enter ciphertext: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; text[i] != '\0'; i++)
    {
        if (text[i] >= 'A' && text[i] <= 'Z')
        {
            p = (9 * ((text[i] - 'A' - b + 26) % 26)) % 26;
            text[i] = p + 'A';
        }
        else if (text[i] >= 'a' && text[i] <= 'z')
        {
            p = (9 * ((text[i] - 'a' - b + 26) % 26)) % 26;
            text[i] = p + 'a';
        }
    }

    printf("Decrypted text: %s", text);

    return 0;
}
