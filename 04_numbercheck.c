#include<stdio.h>
int main ()
{
    printf("to check factorial  \n");

    // check factorial
    int n, i = 1; 
    long fact = 1;
    printf("Enter n: ");
     scanf("%d", &n);
    do { fact *= i; i++; } while (i <= n);
    printf("%d! = %ld\n", n, fact);
    


    // check if palindrome
    int n, orig, rev = 0, rem;
    printf("Enter number: "); scanf("%d", &n);
    orig = n;
    while (n != 0) { rem = n % 10; rev = rev*10+rem; n /= 10; }
    if (orig == rev) printf("Palindrome\n");
    else             printf("Not Palindrome\n");

    // check if prime
    int n, i = 2, flag = 0;
    printf("Enter number: "); scanf("%d", &n);
    while (i <= n/2) {
        if (n % i == 0)
         { flag = 1; break; }
        i++;
    }
    if (n < 2 || flag) 
    printf("Not Prime\n");
    else              
     printf("Prime\n");



    // check if Armstrong
    int n, orig, sum = 0, rem;
    printf("Enter number: "); scanf("%d", &n);
    orig = n;
    while (n != 0) { rem = n % 10; sum += rem
    * rem * rem; n /= 10; }

        
    if (orig == sum) printf("Armstrong\n");
    else             printf("Not Armstrong\n"); 
        

    // check if even or odd
    int n;
    printf("Enter number: "); scanf("%d", &n);
    if (n % 2 == 0) printf("Even\n");
    else            printf("Odd\n");


   //check fibonacci series 
    int n, a = 0, b = 1, c;
    printf("How many terms: "); scanf("%d", &n);
    printf("%d %d ", a, b);
    for (int i = 3; i <= n; i++) { c = a+b; printf("%d ",c); a=b; b=c; }
    printf("\n");


    // check if perfect number


    int n, sum = 0;     
        
    printf("Enter number: "); scanf("%d", &n);
    for (int i = 1; i < n; i++) { if (n
    % i == 0) sum += i; }
        
    if (sum == n) printf("Perfect Number\n");
    else          printf("Not Perfect Number\n");

    //check if strong number


    int n, orig, sum = 0, rem, fact;
    printf("Enter number: "); scanf("%d", &n);
    orig = n;

    while (n != 0) {
        rem = n % 10; fact = 1;
        for (int i = 1; i <= rem; i++) fact *= i;
        sum += fact; n /= 10;
    }

    if (orig == sum) printf("Strong Number\n");
    else             printf("Not Strong Number\n");



    //check if neon number


    int n, sum = 0, sq;
    printf("Enter number: "); scanf("%d", &n);
    sq = n * n;

    while (sq != 0) { sum += sq % 10; sq /= 10; }
    if (sum == n) printf("Neon Number\n");
    else          printf("Not Neon Number\n");

    //check if happy number


    int n, orig, sum, rem;
    printf("Enter number: "); scanf("%d", &n);
    orig = n;
    sum = 0;    

    while (n != 1 && n != 4) {
        sum = 0;
        while (n != 0) { rem = n % 10; sum += rem * rem; n /= 10; }
        n = sum;
    }


    if (n == 1) printf("Happy Number\n");
    else        printf("Not Happy Number\n");

    //check if harshad number
    int n, sum = 0, orig, rem;  


    printf("Enter number: "); scanf("%d", &n);
    orig = n;



    while (n != 0) { rem = n % 10; sum += rem; n /= 10; }
    if (orig % sum == 0) printf("Harshad Number\n");
    else                 printf("Not Harshad Number\n");

    //check if automorphic number
    int n, orig, sq, rem;

    printf("Enter number: "); scanf("%d", &n);
    orig = n; sq = n * n;

    while (sq != 0) { rem = sq % 10; if (rem != orig % 10) break; sq /= 10; orig /= 10; }
    if (orig == 0) printf("Automorphic Number\n");
    else           printf("Not Automorphic Number\n");

    //check if buzz number
    int n;

    printf("Enter number: "); scanf("%d", &n);

    if (n % 7 == 0 || n % 10 == 7) printf("Buzz Number\n");
    else                           printf("Not Buzz Number\n");

    //check if duck number
    int n, rem;

    printf("Enter number: "); scanf("%d", &n);
    while (n != 0) { rem = n % 10; if (rem
    == 0) break; n /= 10; }
    if (n == 0) printf("Duck Number\n");
    else        printf("Not Duck Number\n");

    //check if spy number
    int n, sum = 0, prod = 1, rem;

    printf("Enter number: "); scanf("%d", &n);
    while (n != 0) { rem = n % 10; sum += rem
    ; prod *= rem; n /= 10; }
    if (sum == prod) printf("Spy Number\n");
    else             printf("Not Spy Number\n");

    //Check if pronic number
    int n, i, pronic = 0;

    printf("Enter number: "); scanf("%d", &n);
    for (i = 0; i <= n; i++) { pronic = i
    * (i + 1); if (pronic == n) break; }
    if (pronic == n) printf("Pronic Number\n");
    else             printf("Not Pronic Number\n");

    //check if gcd of two numbers


    int a, b;
    printf("Enter two numbers: "); scanf("%d %d", &a, &b);
    while (a != b) {
        if (a > b) a -= b;
        else       b -= a;
    }
    printf("GCD = %d\n", a);\
    


    //check if lcm of two numbers

    int a, b, lcm;
    printf("Enter two numbers: "); scanf("%d %d", &a, &b);
    lcm = (a > b) ? a : b;
    while (1) {
        if (lcm % a == 0 && lcm % b == 0) break;
        ++lcm;
    }
    printf("LCM = %d\n", lcm);





    







    
}
    