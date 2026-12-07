
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <unistd.h>

bool check_password_local(void)
{
    int iVar1;
    size_t sVar2;
    bool bVar3;
    char local_38[40];
    ssize_t local_10;

    printf("Enter password: ");
    fflush(stdout);

    local_10 = read(0, local_38, 0x1f);

    if (local_10 < 1)
    {
        bVar3 = false;
    }
    else
    {
        local_38[local_10] = '\0';

        sVar2 = strcspn(local_38, "\n");
        local_38[sVar2] = '\0';

        iVar1 = strcmp(local_38, "CSE@BUBT");
        bVar3 = (iVar1 == 0);
    }

    return bVar3;
}

int main(void)
{
    int iVar1;

    iVar1 = check_password_local();

    if (iVar1 == 0)
    {
        puts("ACCESS DENIED");
    }
    else
    {
        puts("ACCESS GRANTED");
    }

    return 0;
}

// Password Cracker: CSE@BUBT