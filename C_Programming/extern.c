#include<stdio.h>

int main(){

    extern int j ;
    static int i=51;
    printf("the j is global variable taken from other file is value is :%d",j);
    printf("the value of i is static:%d",i);
    return 0;
}