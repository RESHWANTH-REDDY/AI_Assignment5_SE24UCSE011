#include <stdio.h>

int main()
{
    int budget;

    printf("Enter Budget: ");
    scanf("%d", &budget);

    if (budget > 5000)
        printf("Suggested Place: Goa\n");
    else
        printf("Suggested Place: Local Tour\n");

    return 0;
}
