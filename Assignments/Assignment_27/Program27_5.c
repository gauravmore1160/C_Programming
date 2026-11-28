///////////////////////////////////////////////////////////////////
//
//  Function Name : PrintRev
//  Description   : Accepts a string and displays it in reverse order on the console
//  Input         : String (char *)
//  Output        : Reversed string printed on console
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void PrintRev(char *Arr)
{   
    int iCnt = 0;
    int iLength = 0;

    if (Arr == NULL || Arr[0] == '\0')
    {
        printf("Invalid Input\n");
        return;
    }

    iLength = strlen(Arr);

    for (iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        printf("%c", Arr[iCnt]);
    }
    printf("\n");
}
 
int main()
{
    char Arr[20] = {'\0'};
    
    printf("Enter the String: ");
    scanf("%[^\n]s", Arr);

    PrintRev(Arr);

    return EXIT_SUCCESS;
}