#include <stdio.h>
#include <limits.h>

char board[9] = {'X','X',' ',' ','O',' ',' ',' ',' '};

int checkWinner(char player)
{
    int wins[8][3] = {
        {0,1,2},
        {3,4,5},
        {6,7,8},
        {0,3,6},
        {1,4,7},
        {2,5,8},
        {0,4,8},
        {2,4,6}
    };

    for(int i=0;i<8;i++)
    {
        if(board[wins[i][0]] == player &&
           board[wins[i][1]] == player &&
           board[wins[i][2]] == player)
        {
            return 1;
        }
    }

    return 0;
}

int isDraw()
{
    for(int i=0;i<9;i++)
    {
        if(board[i] == ' ')
            return 0;
    }

    return 1;
}

int minimax(int isMax)
{
    if(checkWinner('X'))
        return 1;

    if(checkWinner('O'))
        return -1;

    if(isDraw())
        return 0;

    if(isMax)
    {
        int best = INT_MIN;

        for(int i=0;i<9;i++)
        {
            if(board[i] == ' ')
            {
                board[i] = 'X';

                int score = minimax(0);

                board[i] = ' ';

                if(score > best)
                    best = score;
            }
        }

        return best;
    }
    else
    {
        int best = INT_MAX;

        for(int i=0;i<9;i++)
        {
            if(board[i] == ' ')
            {
                board[i] = 'O';

                int score = minimax(1);

                board[i] = ' ';

                if(score < best)
                    best = score;
            }
        }

        return best;
    }
}

int bestMove()
{
    int bestScore = INT_MIN;
    int move = -1;

    for(int i=0;i<9;i++)
    {
        if(board[i] == ' ')
        {
            board[i] = 'X';

            int score = minimax(0);

            board[i] = ' ';

            if(score > bestScore)
            {
                bestScore = score;
                move = i;
            }
        }
    }

    return move;
}

int main()
{
    int move = bestMove();

    printf("Best Move using Minimax: %d\n", move);

    return 0;
}