#include <stdio.h>

int main()
{
    char text[100];
    int a, b, i, x, y, r;

    printf("Enter plaintext: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    if (a < 0 || a > 25 || b < 0 || b > 25)
    {
        printf("Invalid key");
        return 0;
    }

    x = a;
    y = 26;

    while (y != 0)
    {
        r = x % y;
        x = y;
        y = r;
    }

    if (x != 1)
    {
        printf("Invalid value of a");
        return 0;
    }

    for (i = 0; text[i] != '\0'; i++)
    {
        if (text[i] >= 'A' && text[i] <= 'Z')
            text[i] = ((a * (text[i] - 'A') + b) % 26) + 'A';
        else if (text[i] >= 'a' && text[i] <= 'z')
            text[i] = ((a * (text[i] - 'a') + b) % 26) + 'a';
    }

    printf("Encrypted text: %s", text);

    return 0;
}
