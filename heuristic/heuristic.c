#include <stdio.h>

int heuristic(int value)
{
    return value * 2;
}

int main()
{
    int values[5] = {1, 2, 3, 4, 5};

    for (int i = 0; i < 5; i++)
    {
        printf("Heuristic Value of %d = %d\n",
               values[i],
               heuristic(values[i]));
    }

    return 0;
}
