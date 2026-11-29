#include <stdio.h>

int main()
{
    int n, digit;
    int largest = 0, smallest = 9;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n > 0)
    {
        digit = n % 10;

        if(digit > largest)
            largest = digit;

        if(digit < smallest)
            smallest = digit;

        n = n / 10;
    }

    printf("Difference = %d", largest - smallest);

    return 0;
}
