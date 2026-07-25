#include <stdio.h>
#include <string.h>
int main() {
    char user[20], pass[20];
    printf("Enter username: "); scanf("%s", user);
    if (strcmp(user, "admin") == 0) {
        printf("Enter password: "); scanf("%s", pass);
        if (strcmp(pass, "1234") == 0)
            printf("Login Successful!\n");
        else
            printf("Wrong Password!\n");
    } else
        printf("Invalid Username!\n");
    return 0;
}