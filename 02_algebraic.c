#include <stdio.h>

int main()
{
    float x, y;
    float sum, diff, prod, div;
    char op;

    printf("Enter two numbers: ");
    scanf("%f %f", &x, &y);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
            sum = x + y;
            printf("Sum = %.2f", sum);
            break;

        case '-':
            diff = x - y;
            printf("Difference = %.2f", diff);
            break;

        case '*':
            prod = x * y;
            printf("Product = %.2f", prod);
            break;

        case '/':
            if(y != 0)
            {
                div = x / y;
                printf("Division = %.2f", div);
            }
            else
            {
                printf("Cannot divide by zero.");
            }
            break;

        default:
            printf("Invalid operator.");
    }

    return 0;
}