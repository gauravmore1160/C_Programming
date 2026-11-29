///////////////////////////////////////////////////////////////////
//
//  Function Name : Diffrence
//  Description   : Accepts an array of integers and returns the difference between summation of even and odd elements
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Even elements sum - Odd elements sum)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Diffrence(int *Arr,int iLength)
{
    int iCnt=0;
    int iEven=0;
    int iOdd=0;
    int iDef=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%2==0)
        {
            iEven=iEven+Arr[iCnt];
        }

        else
        {
            iOdd=iOdd+Arr[iCnt];
        }
    }
    iDef=iEven-iOdd;

    return iDef;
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

    printf("Enter %d Element:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
         printf("Enter %d Element:",iCnt +1);
        scanf("%d",&Arr[iCnt]);
    }

    iRet=Diffrence(Arr,iSize);

    printf("The Diffrence between Even and odd Summation is:%d",iRet);

    free(Arr);


    return EXIT_SUCCESS;
}