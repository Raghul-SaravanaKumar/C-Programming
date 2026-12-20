#include <stdio.h>
#include <string.h>

int main()
{
    char str[50];
    int i, len, flag = 1;

    printf("Enter a number: ");
    scanf("%49s", str);

    len = strlen(str);

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Palindrome Number");
    else
        printf("Not a Palindrome Number");

    return 0;
}
