///////////////////////////////////////////////////////////////////
//
//  Function Name : DigitSum
//  Description   : Accepts an integer array and displays the summation of digits for each element
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Digit sum of each element printed on console
//  Author        : Gaurav More
//  Date          : 07/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


void DigitSum(int *Arr,int iLength)
{
    int iCnt=0;
    int iDigit=0,iSum=0,temp=0;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        temp=Arr[iCnt];
        iSum=0;
        while(temp!=0)
        {
            iDigit=temp%10; 
            temp=temp/10;
            iSum=iDigit+iSum;
        }
        printf("%d\t",iSum);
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

   DigitSum(Arr,iSize);

    
    free(Arr);

    return EXIT_SUCCESS;
}