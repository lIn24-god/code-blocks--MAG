<<<<<<< HEAD
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "guess.h"
int main()
{
    int number;
    char reply;
    srand(time(NULL));
    do{
        number = MakeNumber();
        GuessNumber(number);
        getchar();
        printf("Do you want to continue(Y/N or y/n)? \n");
        scanf("%c",&reply);
    }while(reply =='Y' || reply == 'y');;
=======
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
    int magic,guess;
    int counter = 0;
//    unsigned int seed;
//    printf("Please enter the seed:");
//    scanf("%u",&seed);
//    srand(seed);
    srand(time(NULL));
    magic = rand()%100 + 1;
    do{
        counter++;
        printf("Input:");
        scanf("%d",&guess);
        while (getchar() != '\n');
        if (guess > magic){
            printf("Wrong!too big!\n");
        }
        else if (guess < magic){
            printf("Wrong!too small!\n");
        }
        else{
            printf("Right!\n");
        }
    }while(guess != magic && counter <= 10);
    if (counter >= 11){
        printf("You failed!");
    }
    else{
        printf("counter is %d\n",counter);
    }
    getchar();
>>>>>>> 5c1d6a94ccf71e77048175d223dccc126eb702c2
    return 0;
}
