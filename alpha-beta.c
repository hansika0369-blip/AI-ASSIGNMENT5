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

int alphaBeta(int isMax, int alpha, int beta)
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

                int score = alphaBeta(0, alpha, beta);

                board[i] = ' ';

                if(score > best)
                    best = score;

                if(best > alpha)
                    alpha = best;

                if(beta <= alpha)
                    break;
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

                int score = alphaBeta(1, alpha, beta);

                board[i] = ' ';

                if(score < best)
                    best = score;

                if(best < beta)
                    beta = best;

                if(beta <= alpha)
                    break;
            }
        }

        return best;
    }
}

int main()
{
    int value = alphaBeta(1, INT_MIN, INT_MAX);

    printf("Alpha-Beta Value: %d\n", value);

    return 0;
}