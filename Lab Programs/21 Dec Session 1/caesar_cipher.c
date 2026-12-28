#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int k, i;

    printf("Enter plaintext: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    /* Remove the newline added by fgets, if present. */
    str[strcspn(str, "\n")] = '\0';

    printf("Enter key (1-25): ");
    if (scanf("%d", &k) != 1)
        return 1;

    if (k < 1 || k > 25)
    {
        printf("Invalid key\n");
        return 0;
    }

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] = (str[i] - 'A' + k) % 26 + 'A';
        else if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = (str[i] - 'a' + k) % 26 + 'a';
    }

    printf("Encrypted text: %s\n", str);
    return 0;
}
