//accept one number and check whether is divisible by 5 or not.
#include<stdio.h>
#include<stdbool.h>

bool check(int iNo)
{
   if(iNo % 5==0)
   {
      return true;
   }
   else
    {
      return false;
    }
}
int main()
{
    int iValue=0;
    bool bRet=false;

    printf("eneter number");
    scanf("%d",&iValue);

    bRet=check(iValue);

    if(bRet==true)
    {
        printf("divisible by 5");
    }
    else
    {
          printf("not divisible by 5");
    }
    return 0;
}

