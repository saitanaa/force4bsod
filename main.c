#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main()
{
    char confirmation[10];

    printf("Force4BSOD for Windows 11 - 10 !\n");
    printf("---------------------------------------\n");
    printf("Type 'github' on terminal\n");
    printf("Execute Bsod Program ? yes or no\n");
    printf("-> ");

    scanf("%10s", confirmation);

    if (strcmp(confirmation, "yes") == 0)
    {
        printf("DEBUG: confirmation = yes\n");
        printf("DEBUG: bsodforce.exe\n");
        printf("ACCESS: /bin/Debug/bsodforce.exe");
        system("start bsodforce.exe");
    }
    if (strcmp(confirmation, "github") == 0)
    {
        printf("github website execution...");
        system("start https://github.com/saitanaa");
    }
    else
    {
        printf("cancel execution...\n");
    }

    return 0;
}
