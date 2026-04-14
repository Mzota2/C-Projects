#include <stdio.h>

int main(){
    int secretNumber = 5;
    int guessLimit = 5;
    int guessCount = 0;
    int guess;
    do
    {
        /* code */
        printf("Guess number: ");
        scanf("%d", &guess);
        guessCount++;
        
    } while ((guess != secretNumber) && (guessCount <= guessLimit));
    
    if(guess == secretNumber){
        printf("Correct guess");
    }
    else{
        printf("Wrong guess");
    }
   

    // while (guess != secretNumber)
    // {
    //     /* code */
    // }
    

    return 0;
}