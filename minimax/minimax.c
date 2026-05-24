#include <stdio.h>

int minimax(int depth, int nodeIndex, int isMax, int scores[], int height)
{
    if (depth == height)
        return scores[nodeIndex];

    if (isMax)
    {
        int left = minimax(depth + 1, nodeIndex * 2, 0, scores, height);
        int right = minimax(depth + 1, nodeIndex * 2 + 1, 0, scores, height);

        if (left > right)
            return left;
        else
            return right;
    }
    else
    {
        int left = minimax(depth + 1, nodeIndex * 2, 1, scores, height);
        int right = minimax(depth + 1, nodeIndex * 2 + 1, 1, scores, height);

        if (left < right)
            return left;
        else
            return right;
    }
}

int main()
{
    int scores[8] = {3, 5, 2, 9, 12, 5, 23, 23};

    int result = minimax(0, 0, 1, scores, 3);

    printf("Optimal Value: %d\n", result);

    return 0;
}
