///////////////////////////////////////////////////////////////////
//
//  Function Name : CountFreq
//  Description   : Accepts an integer array and returns the frequency of the number 11
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Frequency of 11)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int CountFreq(int *Arr,int iLength)
{
    int iCnt=0,iCount=0;
    

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            iCount++;         
        }   
    }
    return iCount;
}

int main()
{
    int *Arr=NULL;
    int iSize=0,iCnt=0;
    int iRet=0;
    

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

    iRet=CountFreq(Arr,iSize);
    
    printf("The Frequency of 11 in the Array is:%d\n",iRet);

    free(Arr);

    return EXIT_SUCCESS;
}