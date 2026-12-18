#include<stdio.h>

int main(){

    struct demo
    {
        int *p;
        float *q;
        double d;

    };
    int no=11;
    float f=7.25;
    struct demo dobj;

    dobj.p=&no;
    dobj.q=&f;
    dobj.d=9.99099;
    printf("%d",no);


    return 0;
}