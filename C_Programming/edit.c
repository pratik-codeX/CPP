#include<stdio.h>
int main(){
   struct demo {
      int x;
      int y;

   };

   struct demo dobj;
   dobj.x=10;
   dobj.y=20;
   printf("%lu",&dobj.x);
    return 0;
}