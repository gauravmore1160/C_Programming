///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Accepts an array of integers and displays all elements divisible by 11
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Elements divisible by 11 printed on console
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(int *Arr,int iLength)
{
    int iCnt=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%11==0)
        {
            printf("Elements which are  Divisible by 11 are:%d\n",Arr[iCnt]);   
        }   
    }
}

int main()
{
    int *Arr=NULL,iRet=0;
    int iSize=0,iCnt=0;

    printf("Enter the Number of Elements you want:");
    scanf("%d",&iSize);

    Arr=(int *)malloc (iSize * sizeof(int));

    if(Arr==NULL)
    {
        printf("Memory was not Allocated");
        return -1;
    }

    printf("Enter all %d Elements:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("Enter %d Element:",iCnt +1);
        scanf("%d",&Arr[iCnt]);
    }

    Display(Arr,iSize);

    free(Arr);


    return EXIT_SUCCESS;
}