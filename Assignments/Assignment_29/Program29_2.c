///////////////////////////////////////////////////////////////////
//
//  Function Name : CountDef
//  Description   : Accepts an integer array and returns the difference between frequency of even and odd elements
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Even elements count - Odd elements count)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int CountDef(int *Arr,int iLength)
{
    int iCnt=0,iEven=0,iOdd=0,iDef=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%2==0)
        {
           iEven++;
        }  
        if(Arr[iCnt]%2==1)
        {
            iOdd++;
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

    printf("Enter all %d Elements:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
         printf("Enter %d Element:",iCnt +1);
        scanf("%d",&Arr[iCnt]);
    }

    iRet=CountDef(Arr,iSize);

    printf("Diffrence of Even Elements and odd elements are:%d\n",iRet);


    free(Arr);


    return EXIT_SUCCESS;
}