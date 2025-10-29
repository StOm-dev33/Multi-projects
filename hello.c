#include <stdio.h>
int main(){
   // printf("Hello World");
   int a;
   int b;
   char op;
   printf("Enter the first number: ");
   scanf_s("%d", &a);
   printf("Enter an operator: ");
   scanf_s(" %c", &op);
   printf("Enter the second number: ");
   scanf_s("%d", &b);
   int  result = (op == '+') ? (a + b) : 
                (op == '-') ? (a - b) :
                (op == '*') ? (a * b) :
                (op == '/') ? (a / b) :
                0;
printf("Result: %i\n", result);
return 0; 
}
