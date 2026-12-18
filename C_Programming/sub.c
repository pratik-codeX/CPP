#include<stdio.h>



int Substraction(int A,int B){

   int ans=A-B;
   return ans;

}
int main(){

int no1=0.0;
int no2=0.0;
int no3=0.0;

printf("enter the first number:\n");
scanf("%d",&no1);
printf("enter the second number:\n");
scanf("%d",&no2);

    no3=Substraction(no1,no2);

printf("the substraction is:%d" ,no3);

    return 0;

}