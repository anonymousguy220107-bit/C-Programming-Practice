#include<stdio.h>

int main()
{
    int n, i, j;

    printf("Enter number of rows: ");
    scanf("%d",&n);

    //======================
    // Square Pattern
    //======================

    printf("\nSquare Pattern\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            printf("*");
        }
        printf("\n");
    }

    //======================
    // Left Triangle
    //======================

    printf("\nLeft Triangle\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }

    //======================
    // Inverted Left Triangle
    //======================

    printf("\nInverted Left Triangle\n");

    for(i=n;i>=1;i--)
    {
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }

    //======================
    // Right Triangle
    //======================

    printf("\nRight Triangle\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
            printf(" ");

        for(j=1;j<=i;j++)
            printf("*");

        printf("\n");
    }

    //======================
    // Inverted Right Triangle
    //======================

    printf("\nInverted Right Triangle\n");

    for(i=n;i>=1;i--)
    {
        for(j=1;j<=n-i;j++)
            printf(" ");

        for(j=1;j<=i;j++)
            printf("*");

        printf("\n");
    }

    //======================
    // Pyramid
    //======================

    printf("\nPyramid\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
            printf(" ");

        for(j=1;j<=2*i-1;j++)
            printf("*");

        printf("\n");
    }

    //======================
    // Inverted Pyramid
    //======================

    printf("\nInverted Pyramid\n");

    for(i=n;i>=1;i--)
    {
        for(j=1;j<=n-i;j++)
            printf(" ");

        for(j=1;j<=2*i-1;j++)
            printf("*");

        printf("\n");
    }

    //======================
    // Diamond
    //======================

    printf("\nDiamond Pattern\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
            printf(" ");

        for(j=1;j<=2*i-1;j++)
            printf("*");

        printf("\n");
    }

    for(i=n-1;i>=1;i--)
    {
        for(j=1;j<=n-i;j++)
            printf(" ");

        for(j=1;j<=2*i-1;j++)
            printf("*");

        printf("\n");
    }

    //======================
    // Hollow Square
    //======================

    printf("\nHollow Square\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==1 || i==n || j==1 || j==n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    //======================
    // Hollow Triangle
    //======================

    printf("\nHollow Triangle\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            if(i==n || j==1 || j==i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    //======================
    // Butterfly Pattern
    //======================

    printf("\nButterfly Pattern\n");

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
            printf("*");

        for(j=1;j<=2*(n-i);j++)
            printf(" ");

        for(j=1;j<=i;j++)
            printf("*");

        printf("\n");
    }

    for(i=n;i>=1;i--)
    {
        for(j=1;j<=i;j++)
            printf("*");

        for(j=1;j<=2*(n-i);j++)
            printf(" ");

        for(j=1;j<=i;j++)
            printf("*");

        printf("\n");
    }

        //======================
    // Pascal Triangle
    //======================

    printf("\nPascal Triangle\n");

    int value;

    for(i=0;i<n;i++)
    {
        // Print Spaces
        for(j=0;j<n-i-1;j++)
        {
            printf(" ");
        }

        value = 1;

        // Print Numbers
        for(j=0;j<=i;j++)
        {
            printf("%d ", value);

            value = value * (i-j) / (j+1);
        }

        printf("\n");
    }
    return 0;
}