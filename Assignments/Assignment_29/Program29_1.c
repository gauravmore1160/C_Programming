///////////////////////////////////////////////////////////////////
//
//  Function Name : CountEven
//  Description   : Accepts an integer array and returns the count of even elements
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Count of even elements)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int CountEven(int *Arr,int iLength)
{
    int iCnt=0,iCount=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%2==0)
        {
            iCount++;
        }   
    }
    return iCount;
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

    iRet=CountEven(Arr,iSize);

    printf("Counts of Even Elements are:%d\n",iRet);


    free(Arr);


    return EXIT_SUCCESS;
}