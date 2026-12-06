///////////////////////////////////////////////////////////////////
//
//  Function Name : Minimum
//  Description   : Accepts an integer array and returns the smallest element
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Minimum element in the array)
//  Author        : Gaurav More
//  Date          : 07/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>



int Minimum(int *Arr,int iLength)
{
    int iCnt=0,iCount=0,iMin=0;
    
    iMin=Arr[0];
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin=Arr[iCnt];
            
        }   
    }
    return iMin;
}

int main()
{
    int *Arr=NULL;
    int iSize=0,iCnt=0,iValue=0,iRet=0;
    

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

    iRet=Minimum(Arr,iSize);

   
        printf("The Minimum element in the array is:%d",iRet);

    
    free(Arr);

    return EXIT_SUCCESS;
}