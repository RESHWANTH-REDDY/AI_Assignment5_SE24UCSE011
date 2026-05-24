#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));

    int wins = 0;

    for (int i = 0; i < 10; i++)
    {
        int result = rand() % 2;

        if (result == 1)
            wins++;
    }

    printf("Total Wins: %d\n", wins);

    return 0;
}
