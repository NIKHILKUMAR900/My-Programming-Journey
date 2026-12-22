//write a program to check different season of climaate, one for winter, 2 for summer,  3 for railny, 4 for spring


#include <stdio.h>

int main()
{
    int season;

    printf("Enter season number (1-4): ");
    scanf("%d", &season);

    if (season == 1)
        printf("Winter");

    else if (season == 2)
        printf("Summer");

    else if (season == 3)
        printf("Rainy");

    else if (season == 4)
        printf("Spring");

    else
        printf("Invalid season number");

    return 0;
}


