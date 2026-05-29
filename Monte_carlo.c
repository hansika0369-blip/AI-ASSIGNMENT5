#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char board[9] = {'X',' ',' ',' ','O',' ',' ',' ','X'};

int availableMoves(int moves[])
{
    int count = 0;

    for(int i=0;i<9;i++)
    {
        if(board[i] == ' ')
        {
            moves[count] = i;
            count++;
        }
    }

    return count;
}

int randomSimulation()
{
    return rand() % 2;
}

int main()
{
    srand(time(NULL));

    int moves[9];
    int count = availableMoves(moves);

    int bestMove = -1;
    int bestScore = -1;

    for(int i=0;i<count;i++)
    {
        int score = 0;

        for(int j=0;j<1000;j++)
        {
            score += randomSimulation();
        }

        if(score > bestScore)
        {
            bestScore = score;
            bestMove = moves[i];
        }
    }

    printf("Best Move using MCTS: %d\n", bestMove);

    return 0;
}