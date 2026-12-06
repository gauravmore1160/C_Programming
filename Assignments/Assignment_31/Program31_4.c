///////////////////////////////////////////////////////////////////
//
//  Function Name : Digits
//  Description   : Accepts an integer array and displays all three-digit elements (100 to 999)
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Matching three-digit numbers printed on console
//  Author        : Gaurav More
//  Date          : 07/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


void Digits(int *Arr,int iLength)
{
    int iCnt=0,iCount=0;
    
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]/2>=50 && Arr[iCnt]/2<500)
        {
            printf("%d\t",Arr[iCnt]);
            
        }   
    }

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

   Digits(Arr,iSize);

    
    free(Arr);

    return EXIT_SUCCESS;
}