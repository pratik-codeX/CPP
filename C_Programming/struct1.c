#include<stdio.h>

int main(){

    struct demo{

        int x;
        int y;


    }dobj;
    dobj.x=10;
    int *ptr=&dobj;
    printf("%d",*ptr);


    return 0;
}