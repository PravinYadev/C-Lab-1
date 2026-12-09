#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int length, i, choice;
    char password[101];
    char characters[100];
    int size = 0;

    srand(time(0));

    printf("===== PASSWORD GENERATOR =====\n");

    printf("Enter password length (8 to 100): ");
    scanf("%d", &length);

    if (length < 8 || length > 100)
    {
        printf("Invalid password length!\n");
        return 0;
    }

    printf("\nInclude uppercase letters? (1/0): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        for (i = 0; i < 26; i++)
            characters[size++] = 'A' + i;
    }

    printf("Include lowercase letters? (1/0): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        for (i = 0; i < 26; i++)
            characters[size++] = 'a' + i;
    }

    printf("Include numbers? (1/0): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        for (i = 0; i < 10; i++)
            characters[size++] = '0' + i;
    }

    printf("Include special symbols? (1/0): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        char symbols[] = "!@#$%&*?";

        for (i = 0; symbols[i] != '\0'; i++)
            characters[size++] = symbols[i];
    }

    if (size == 0)
    {
        printf("Select at least one character type!\n");
        return 0;
    }

    for (i = 0; i < length; i++)
    {
        password[i] = characters[rand() % size];
    }

    password[length] = '\0';

    printf("\nGenerated Password: %s\n", password);

    return 0;
}
