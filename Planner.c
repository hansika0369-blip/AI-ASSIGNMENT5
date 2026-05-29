#include <stdio.h>
#include <string.h>

struct Place
{
    char name[50];
    char type[30];
    int cost;
};

int main()
{
    struct Place places[5] = {
        {"Tirupati", "Temple", 3000},
        {"Madurai", "Temple", 4000},
        {"Goa", "Beach", 8000},
        {"Ooty", "Hill Station", 5000},
        {"Pondicherry", "Beach", 4500}
    };

    char interest[30];
    int budget;

    printf("===== AI BASED TRAVEL PLANNER =====\n");

    printf("Enter your interest (Temple/Beach/Hill Station): ");
    scanf("%s", interest);

    printf("Enter your budget: ");
    scanf("%d", &budget);

    printf("\nRecommended Places:\n");

    int found = 0;

    for(int i = 0; i < 5; i++)
    {
        if(strcmp(interest, places[i].type) == 0 &&
           places[i].cost <= budget)
        {
            printf("\nPlace Name : %s\n", places[i].name);
            printf("Category   : %s\n", places[i].type);
            printf("Estimated Cost : Rs.%d\n", places[i].cost);

            if(strcmp(places[i].name, "Tirupati") == 0)
            {
                printf("Recommended Food : Andhra Meals\n");
            }
            else if(strcmp(places[i].name, "Madurai") == 0)
            {
                printf("Recommended Food : Jigarthanda\n");
            }
            else if(strcmp(places[i].name, "Goa") == 0)
            {
                printf("Recommended Food : Seafood\n");
            }
            else if(strcmp(places[i].name, "Ooty") == 0)
            {
                printf("Recommended Food : Homemade Chocolates\n");
            }
            else if(strcmp(places[i].name, "Pondicherry") == 0)
            {
                printf("Recommended Food : French Cuisine\n");
            }

            found = 1;
        }
    }

    if(found == 0)
    {
        printf("No suitable travel plans found within your budget.\n");
    }

    printf("\nThank You for using AI Travel Planner.\n");

    return 0;
}