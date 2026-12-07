// Buffer Overflow Bypass - Login Authentication
#include <stdio.h>
#include <unistd.h>
#include <string.h>

int check_password_local()
{
    char pass[8];
    int authenticated = 0;

    printf("Enter password: ");
    fflush(stdout);

    ssize_t n = read(0, pass, sizeof(pass) - 1);

    if (n <= 0)
        return 0;

    pass[n] = '\0';

    pass[strcspn(pass, "\n")] = '\0';

    if (strcmp(pass, "letmein") == 0)
    {
        authenticated = 1;
    }

    return authenticated;
}

int main(void)
{
    if (check_password_local())
    {
        puts("ACCESS GRANTED");
    }
    else
    {
        puts("ACCESS DENIED");
    }

    return 0;
}


// Password Cracker: letmein
// 1. cd Documents
// 2. Select any file
// 3. nano vuln_login_demo.c
// 4. input code and save
// 5. ./vuln_login_demo :- Enter password: letmein access granted
// 6. ./vuln_login_demo :- Enter password: aaaaaaaaaaaaaaaaaaaa (20a) access granted
// 7. ./vuln_login_demo :- Enter password: aaaaaaaaaaaaaaaaaaaaa (21a) access denied / segmentation fault