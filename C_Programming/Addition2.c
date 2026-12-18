#include<stdio.h>

int Addition(int A,int B){
 int add =0;
 add =A + B;

}

int main(){
    int no1=25,no2=15,ans=0;  //these are local variables like watch which is in our hand where only we can see it means only stack knows the value 
   
    ans =Addition(no1,no2);

printf("the addition is :%d", ans);

    return 0;
}