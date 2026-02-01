#include <stdio.h>
#include <stdlib.h>
#include <time.h>
//#include <Windows.h>
#include<unistd.h>

enum game_result {won, gave_up, lost};
typedef enum game_result game_result;

game_result run_game();
game_result cs_rate();



int main()
{
    // game_result a = run_game();

    game_result a = cs_rate();
    switch (a)
    {
        case won:
            printf("\n** You won the game !!** \n");
            break;
        case lost:
            printf("** Womp Womp !! **\n");
    }
}


game_result run_game() {
    printf("** Spillet er startet !! **\n\n");
    srand(time(NULL));

    int max_number = 400;
    int minimum_number = 0;

    // rand() % (max_number + 1 - minimum_number) + minimum_number
    int random_number = rand() % (max_number + 1 - minimum_number) + minimum_number;

    while (1) { // Kører indtil break
        int guess;

        printf("Gaet et tal mellem 0 og 100 (inklusiv begge ender): ");
        scanf(" %d", &guess);

        if (guess < minimum_number || guess > max_number)
        {
            printf("Invalid input, number out of range !!\n");
            continue;
        }

        if (guess == random_number)
        {
            return won;
        }
        else if (guess > random_number)
        {
            printf("Your guess was too large !!\n");
        }
        else if (guess < random_number)
        {
            printf("Your guess was too small !!\n");
        }
    }
}



game_result cs_rate(){
    srand(time(NULL));

    int guess;

    int max_number = 385;
    int minimum_number = 1;

    printf("Gaet et tal mellem 1 og 385 (inklusiv begge ender): ");
    scanf(" %d", &guess);

    if (guess < minimum_number || guess > max_number)
    {
        printf("Invalid input, number out of range !!\n");
        return lost;
    }




    int count;

    while (1) {
        int random_number = rand() % (max_number + 1 - minimum_number) + minimum_number;

        count++;
        printf("Forsoeg %d!!\n", count);
        printf("Rolling...");

        usleep(10000);



        if (guess == random_number)
        {
            printf("Det tog i alt %d forsoeg !!", count);
            return won;
        }
        else
        {
            printf("No 'gold gold gold' :'(\n");
        }
    }
}