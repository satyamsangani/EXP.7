/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

int add(int a,int b)
{
    return a+b;
}

int sub(int a,int b)
{
    return a-b;
}

int mul(int a,int b)
{
    return a*b;
}

float div(int a,int b)
{
    return (float)a/b;
}

void main()
{
    int a,b;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    printf("Addition = %d\n",add(a,b));
    printf("Subtraction = %d\n",sub(a,b));
    printf("Multiplication = %d\n",mul(a,b));

    if(b!=0)
        printf("Division = %.2f",div(a,b));
    else
        printf("Division is not possible");
}
