/*we will write a program that generates a random no. and asks that player to guess it. if the player's guess is higher than
 tha the actual no., the program displays "lower no.  please ". similarly, if the user'sguess is too low, the program prints "higher no please".

 when the user guesses th correct no. , the program displays the no. of guesses the playes used to arrive the no. 
  hint: use loops & use a random number generator.
*/

 
#include <stdio.h>
#include <stdlib.h> // for rand() and srand()
#include <time.h>   // for time()

int main() {
    int randomNumber;

    // Seed the random number generator with the current time
    srand(time(0));

    // Generate random number between 1 and 100
    randomNumber = (rand() % 100) + 1;

    // printf("Random Number: %d\n", randomNumber);

    int no_of_guesses = 0 ;
    int guessed;

    do {
        printf("guess a no. : ");
        scanf("%d", &guessed );
        if(guessed> randomNumber){
            printf("lower numer please\n");

        }
        else if (guessed == randomNumber)
        {
            
            printf("you guessed it correct!!\n");

       
        }
        else{
            printf("higher number please\n");
            
        }
        no_of_guesses ++ ;
    }while (guessed!= randomNumber);

    printf("you guessed the number in %d times", no_of_guesses);

    return 0;
}
 
 