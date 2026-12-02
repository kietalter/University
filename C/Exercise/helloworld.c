#include <stdio.h>
#include <string.h>

struct user
{
    char username[50];
    char password[50];
    int accountID;
};

int main(void)
{
    struct user user1;
    printf("Enter your username: ");
    scanf("%s", user1.username);
    do
    {
        printf("Enter your password: ");
        scanf("%s", user1.password);
        if (strlen(user1.password) < 6)
        {
            printf("Password too short! Must be at least 6 characters.\n");
        }
    } while (strlen(user1.password) < 6);
    printf("Log back in!\n");
    char userin[50], passin[50];
    do
    {
        printf("Username: ");
        scanf("%s", userin);
        printf("Password: ");
        scanf("%s", passin);
        if (strcmp(userin, user1.username) != 0 || strcmp(passin, user1.password) != 0)
        {
            printf("Access Denied! Incorrect credentials.\n");
        }
    } while (strcmp(userin, user1.username) != 0 || strcmp(passin, user1.password) != 0);
    printf("Access Granted!");
    return 0;
}
