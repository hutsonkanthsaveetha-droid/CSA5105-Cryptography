#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    int i;

    printf("Enter plaintext: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = key[str[i] - 'A'];

        else if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = tolower(key[str[i] - 'a']);
    }

    printf("Encrypted text: %s", str);

    return 0;
}
