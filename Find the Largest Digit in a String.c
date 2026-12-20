#include <stdio.h>

int main()
{
    char str[50];
    int i, largest = -1;

    printf("Enter a string: ");
    scanf("%49s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            if(str[i] - '0' > largest)
                largest = str[i] - '0';
        }
    }

    if(largest == -1)
        printf("No digits found");
    else
        printf("Largest digit = %d", largest);

    return 0;
}
