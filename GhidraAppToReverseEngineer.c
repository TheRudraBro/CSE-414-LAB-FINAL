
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
// 1. cd Documents 2. Select any file 3. ghrida
// myProgram ekta file selected folder e rakha lagbe
// 4. open new page and from function code make a c code
// 4. nano reverse.c 5. after save code 6. gcc reverse.c -o myProgram
// 7. ./myProgram
// enter password: ultapalta dile access denied asbe
// abar same kaj kore pass CSE@BUBT dile access granted asbe

//  Tobe jei code ready korbo okhane pass onno kichuo hote pare. 
// Tai pass ta dekhte hole ghrida theke code ta dekhte hobe.