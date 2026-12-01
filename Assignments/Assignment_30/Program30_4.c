///////////////////////////////////////////////////////////////////
//
//  Function Name : ChkRange
//  Description   : Accepts an integer array and range bounds (start, end) and prints all elements within that range
//  Input         : Integer Array (int *), Integer (iLength), Integer (iStart), Integer (iEnd)
//  Output        : Elements within range printed on console
//  Author        : Gaurav More
//  Date          : 01/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


void ChkRange(int *Arr,int iLength,int iStart,int iEnd)
{
    int iCnt=0,iCount=0,iTemp=0;
    
    printf("The Elements which are there in the Range:\n");
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>=iStart && Arr[iCnt]<=iEnd)
        {
            printf("%d\n",Arr[iCnt]);
                    
        }   
    }
    
}

int main()
{
    int *Arr=NULL;
    int iSize=0,iCnt=0,iValue1=0,iValue2=0;

    printf("Enter the Number of Elements you want:");
    scanf("%d",&iSize);

    printf("Enter the Start Element of the range:");
    scanf("%d",&iValue1);

    
    printf("Enter the Last Element of the range:");
    scanf("%d",&iValue2);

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

    ChkRange(Arr,iSize,iValue1,iValue2);
    
   

    free(Arr);

    return EXIT_SUCCESS;
}