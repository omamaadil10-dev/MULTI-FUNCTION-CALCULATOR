#include <stdio.h>
#include <stdlib.h>

/*---------- Function Prototypes ----------*/

void showMenu();

int add(int a, int b);
int subtract(int a,int b);
int multiply(int a, int b);
float divie(float a, float b);

int factorial(int n);
int fibonacci(int n);

/*---------- Menu ----------*/

void showMenu()
{
    printf("\n=====================================\n");
    printf("   MULTI-FUNCTION CALCULATOR\n");

    printf("\n=====================================\n");

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Factorial (Recursion)\n");
    printf("6. Fibonacci (Recursion)\n");
    printf("0. Exit\n");
}

/*---------- Arithmetic Function ----------*/

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

float divide(float x,float y)
{
     return x / y;
}

/*---------- Recursive Function ----------*/

int factorial(int n)
{
    if(n <= 1)
        return 1;

        return n * factorial(n - 1);
}

int fibonacci(int n)
{
    if(n <= 1)
        return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

/*---------- Main Program ----------*/

int main()
{
    int choice;

    int a,b;

    int number;

    float x,y;

    do
{

showMenu();

    printf("\nEnter your choice: ");
    scanf("%d",&choice);

switch(choice)

{



case 1:

    printf("\nEnter first number: ");
    scanf("%d",&a);

    printf("Enter second number: ");
    scanf("%d",&b);

    printf("\nResult = %d\n",add(a,b));

    break;


case 2:

    printf("\nEnter first number: ");
    scanf("%d",&a);

    printf("Enter second number: ");
    scanf("%d",&b);

    printf("\nResult = %d\n",subtract(a,b));

    break;

case 3:

    printf("\nEnter first number: ");
    scanf("%d",&a);

    printf("\nEnter second number: ");
    scanf("%d",&b);

    printf("\nResult = %d\n",multiply(a,b));

    break;

    case 4:

        printf("\nEnter first number: ");
        scanf("%f",&x);

        printf("\nEnter second number: ");
        scanf("%f",&y);

        if(y == 0)
        {
            printf("\nError! Division by zero is not allowed.\n");
        }
        else
        {
            printf("\nResult = %2f\n",divide(x,y));
        }

        break;

    case 5:

        printf("\nEnter a positive number: ");
        scanf("%d",&number);

        if(number < 0)
        {
            printf("\nInvalid input!\n");
        }
        else
        {
            printf("\nFactorial = %d\n",factorial(number));
        }

        break;

    case 6:

        printf("\nEnter a positive number: ");
        scanf("%d",&number);

        if(number < 0)
        {
            printf("\nInvalid Input!\n");
        }
        else
        {
           printf("\nFibonacci = %d\n",fibonacci(number));
        }

break;

    case 0:

    printf("\nThank you!\n");
    break;


    default:
        printf("\nInvalid Choice!\n");
     break;
}

}

   while(choice != 0);


     return 0;

}
