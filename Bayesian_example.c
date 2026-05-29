#include <stdio.h>

int main()
{
    float pDisease;
    float pFeverGivenDisease;
    float pFever;
    float result;

    printf("=== Bayesian Network Example ===\n");

    pDisease = 0.01;
    pFeverGivenDisease = 0.90;
    pFever = 0.05;


    result = (pFeverGivenDisease * pDisease) / pFever;

    printf("\nProbability of Disease = %.2f\n", pDisease);
    printf("Probability of Fever given Disease = %.2f\n", pFeverGivenDisease);
    printf("Probability of Fever = %.2f\n", pFever);

    printf("\nProbability of Disease given Fever = %.4f\n", result);

    return 0;
}
         