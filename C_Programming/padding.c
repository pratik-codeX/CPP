#include<stdio.h>

int main()
{

    struct demo
    {
        char c;
        int x;
        float f;
        double d;   
    };
    
   
   struct demo obj ;
    obj.c=55;
    obj.d=44.0045;

    printf("the size is :\n",sizeof(obj.c));
    printf("enter the value of given is:\n%d",obj.d);
    printf(" bytes%zu",sizeof(struct demo));

    return 0;
}