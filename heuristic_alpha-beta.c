#include <stdio.h>
#include <limits.h>

#define MAX_DEPTH 3

char board[9] = {'X',' ',' ',' ','O',' ',' ',' ','X'};

int heuristic()
{
    int score = 0;

    if(board[4] == 'X')
        score += 3;

    if(board[4] == 'O')
        score -= 3;

    int corners[4] = {0,2,6,8};

    for(int i=0;i<4;i++)
    {
        if(board[corners[i]] == 'X')
            score += 1;

        if(board[corners[i]] == 'O')
            score -= 1;
    }

    return score;
}

int alphaBetaHeuristic(int depth, int isMax, int alpha, int beta)
{
    if(depth == MAX_DEPTH)
        return heuristic();

    if(isMax)
    {
        int best = INT_MIN;

        for(int i=0;i<9;i++)
        {
            if(board[i] == ' ')
            {
                board[i] = 'X';

                int score = alphaBetaHeuristic(depth + 1, 0, alpha, beta);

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

                int score = alphaBetaHeuristic(depth + 1, 1, alpha, beta);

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
    int value = alphaBetaHeuristic(0, 1, INT_MIN, INT_MAX);

    printf("Heuristic Value: %d\n", value);

    return 0;
}