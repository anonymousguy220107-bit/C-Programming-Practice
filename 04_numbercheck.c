#include <stdio.h>

int main()
{
    int n, i, j, a, b, c;
    int orig, rev, rem;
    int sum, prod;
    int fact;
    int sq;
    int flag;
    int digits;
    int power;
    int temp;
    int pronic;
    long factorial;

    printf("to check factorial\n");

    // check factorial

    printf("Enter n: ");
    scanf("%d", &n);

    factorial = 1;
    i = 1;

    do
    {
        factorial *= i;
        i++;
    } while (i <= n);

    printf("%d! = %ld\n", n, factorial);



    // check if palindrome

    rev = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    orig = n;

    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
    }

    if (orig == rev)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");



    // check if prime

    printf("Enter number: ");
    scanf("%d", &n);

    flag = 0;
    i = 2;

    while (i <= n / 2)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
        i++;
    }

    if (n < 2 || flag)
        printf("Not Prime\n");
    else
        printf("Prime\n");



    // check if Armstrong (3 digit)

    printf("Enter number: ");
    scanf("%d", &n);

    orig = n;
    sum = 0;

    while (n != 0)
    {
        rem = n % 10;
        sum += rem * rem * rem;
        n /= 10;
    }

    if (orig == sum)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");


            // check if even or odd

    printf("Enter number: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("Even\n");
    else
        printf("Odd\n");


    // check fibonacci series

    printf("How many terms: ");
    scanf("%d", &n);

    a = 0;
    b = 1;

    if (n >= 1)
        printf("%d ", a);

    if (n >= 2)
        printf("%d ", b);

    for (i = 3; i <= n; i++)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }

    printf("\n");


    // check if perfect number

    printf("Enter number: ");
    scanf("%d", &n);

    sum = 0;

    for (i = 1; i < n; i++)
    {
        if (n % i == 0)
            sum += i;
    }

    if (sum == n)
        printf("Perfect Number\n");
    else
        printf("Not Perfect Number\n");


    // check if strong number

    printf("Enter number: ");
    scanf("%d", &n);

    orig = n;
    sum = 0;

    while (n != 0)
    {
        rem = n % 10;
        fact = 1;

        for (i = 1; i <= rem; i++)
            fact *= i;

        sum += fact;
        n /= 10;
    }

    if (orig == sum)
        printf("Strong Number\n");
    else
        printf("Not Strong Number\n");


    // check if neon number

    printf("Enter number: ");
    scanf("%d", &n);

    sq = n * n;
    sum = 0;

    while (sq != 0)
    {
        sum += sq % 10;
        sq /= 10;
    }

    if (sum == n)
        printf("Neon Number\n");
    else
        printf("Not Neon Number\n");


    // check if happy number

    printf("Enter number: ");
    scanf("%d", &n);

    while (n != 1 && n != 4)
    {
        sum = 0;

        while (n != 0)
        {
            rem = n % 10;
            sum += rem * rem;
            n /= 10;
        }

        n = sum;
    }

    if (n == 1)
        printf("Happy Number\n");
    else
        printf("Not Happy Number\n");


            // check if harshad number

    printf("Enter number: ");
    scanf("%d", &n);

    orig = n;
    sum = 0;

    while (n != 0)
    {
        rem = n % 10;
        sum += rem;
        n /= 10;
    }

    if (orig % sum == 0)
        printf("Harshad Number\n");
    else
        printf("Not Harshad Number\n");


    // check if automorphic number

    printf("Enter number: ");
    scanf("%d", &n);

    orig = n;
    sq = n * n;

    while (sq != 0)
    {
        rem = sq % 10;

        if (rem != orig % 10)
            break;

        sq /= 10;
        orig /= 10;
    }

    if (orig == 0)
        printf("Automorphic Number\n");
    else
        printf("Not Automorphic Number\n");


    // check if buzz number

    printf("Enter number: ");
    scanf("%d", &n);

    if (n % 7 == 0 || n % 10 == 7)
        printf("Buzz Number\n");
    else
        printf("Not Buzz Number\n");


    // check if duck number

    printf("Enter number: ");
    scanf("%d", &n);

    flag = 0;

    while (n != 0)
    {
        rem = n % 10;

        if (rem == 0)
        {
            flag = 1;
            break;
        }

        n /= 10;
    }

    if (flag)
        printf("Duck Number\n");
    else
        printf("Not Duck Number\n");


    // check if spy number

    printf("Enter number: ");
    scanf("%d", &n);

    sum = 0;
    prod = 1;

    while (n != 0)
    {
        rem = n % 10;
        sum += rem;
        prod *= rem;
        n /= 10;
    }

    if (sum == prod)
        printf("Spy Number\n");
    else
        printf("Not Spy Number\n");


    // check if pronic number

    printf("Enter number: ");
    scanf("%d", &n);

    pronic = 0;

    for (i = 0; i <= n; i++)
    {
        pronic = i * (i + 1);

        if (pronic == n)
            break;
    }

    if (pronic == n)
        printf("Pronic Number\n");
    else
        printf("Not Pronic Number\n");


    // check gcd of two numbers

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    while (a != b)
    {
        if (a > b)
            a -= b;
        else
            b -= a;
    }

    printf("GCD = %d\n", a);


    // check lcm of two numbers

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    c = (a > b) ? a : b;

    while (1)
    {
        if (c % a == 0 && c % b == 0)
            break;

        c++;
    }

    printf("LCM = %d\n", c);

    return 0;
}