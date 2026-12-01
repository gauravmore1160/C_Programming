///////////////////////////////////////////////////////////////////
//
//  Function Name : ProductOdd
//  Description   : Accepts an integer array and returns the product of all odd elements
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Product of odd elements)
//  Author        : Gaurav More
//  Date          : 01/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


int ProductOdd(int *Arr,int iLength)
{
    int iCnt=0,iCount=0,iMul=1;
    

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%2==1)
        {
            iMul=iMul*Arr[iCnt];
                    
        }   
    }
    return iMul;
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

    iRet=ProductOdd(Arr,iSize);
    
    printf("The Product of all the Odd Elements are:%d\n",iRet);

    free(Arr);

    return EXIT_SUCCESS;
}