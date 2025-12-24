//accept one number from user and print that number of * an screen.
#include<stdio.h>

void accept(int iNo)
{
    int iCnt=0;

    for(iCnt=1;iCnt<=iNo;iCnt++)
    {
        printf("*\n");
    }
}
int main()
{
    int iValue=0;
    iValue=5;

    accept(iValue);
    
    return 0;
}