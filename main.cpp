#include <iostream>


int f(int &a, int b, int *c){
    printf("%d %d %d", a,b,c);
}
int main(){
   
    int a(7),b(8),c = 100;
    int *pa, *pb, *pc = &c;
    pa = &a;
    pb =  &b;
    f(*pa,*pb,pc);
    //printf("%d %d %d",*pa,*pb,*pc);
     return 0;
}