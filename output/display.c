#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int main(){
    int score;
    printf("Enter your score: \n");
    scanf_s("%d", &score);
    printf("%s", (score >= 70 && score <= 100) ? printf("Your grade is A -- Excellent, keep it up\n") :
                (score >= 60 && score <= 69) ? printf("Your grade is B -- Good work, you can do better\n") :
                (score >= 50 && score <= 59) ? printf("Your grade is C -- You can do better\n") :
                (score >= 40 && score <= 49) ? printf("Your grade is D -- Work harder!\n") :
                (score >= 30 && score <= 39) ? printf("Your grade is EA-- Una too dey play o...\n") :
                (score >= 20 && score <= 29) ? printf("You sef you fit take that kin result show your papa...if una no carry swollen face and anus una no be Nigerian\n") :
                (score < 0 && score > 100) ? printf("Invalid Score\n") :
                0);
}

