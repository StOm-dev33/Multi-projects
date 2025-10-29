#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    srand(time(NULL));
    int secret = rand() % 100 + 1;
    int guess;
    while(1){
        printf("Guess a number between 1 and 100:\n");
        scanf_s("%d", &guess);
        if (guess < secret)
        printf("Nah...too low, try again\n");
        else if (guess < secret - 10)
        {
            printf("Hmmm...almost there boss\n");
        }
        else if (guess < secret - 20)
        {
            printf("Your guess is above the number, come down a little\n");
        }
        else if (guess > secret + 10)
        {
            printf("Yout guess is above the number, come down a little\n");
        }
        else if (guess > secret)
        printf("Una don guess too high o boss\n");
        else
        {
        printf("Sharp...nice one boss\n");  
        break;
        }
       //  break;

       /* int result = (guess < secret) ? printf("Nah...too low, try again\n"):
                    (guess < secret - 10) ? printf("Hmmm...almost there boss\n"):
                    (guess < secret - 20) ?  printf("Your guess is above the number, come down a little\n"):
                    (guess > secret + 10) ? printf("Yout guess is above the number, come down a little\n"):
                    (guess > secret) ? printf("Una don guess too high o boss\n"):
                    (guess = secret) ? printf("Sharp...nice one boss\n"):
                    
        printf("%s", &result);*/

        /*
        printf("%s", (guess < secret) ? "Nah...too low, try again\n":
                    (guess < secret - 10) ? "Hmmm...almost there boss\n":
                    (guess < secret - 20) ?  "Your guess is above the number, come down a little\n":
                    (guess > secret + 10) ? "Yout guess is above the number, come down a little\n":
                    (guess > secret) ? "Una don guess too high o boss\n":
                    (guess = secret) ? "Sharp...nice one boss\n"
                );


  
        */

    }
}