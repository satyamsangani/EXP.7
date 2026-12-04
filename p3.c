/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

float amount(float p,float r,int n)
{
    int i;
    float total;

    total=p;

    for(i=1;i<=n;i++)
    {
        total=total*(1+r);
    }

    return total;
}

void main()
{
    float p,r,total;
    int n;

    printf("Enter principle amount: ");
    scanf("%f",&p);

    printf("Enter rate of interest: ");
    scanf("%f",&r);

    printf("Enter period: ");
    scanf("%d",&n);

    total=amount(p,r,n);

    printf("Total Amount = %.2f",total);
}
