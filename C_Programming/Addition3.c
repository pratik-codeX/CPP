#include<stdio.h>

int Addition(int A,int B)
{
    int add=0;
    add=A+B;

    return add;
}
 
int main()
{
    int no1=0,no2=0,ans=0;

    printf("enter the first number:");
    scanf("%d",&no1);

    printf("enter the second number:");
    scanf("%d",&no2);

    ans=Addition(no1,no2);
    printf("the addition is :%d",ans);

    return 0;

}