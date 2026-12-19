#include<stdio.h>
#include<stdlib.h>

void swap(int *pa, int *pb){
    int t = *pa;
    *pa = *pb;
    *pb = t;

    //After swap
    printf("Order in void: %d, %d\n",*pa,*pb);
}

int main()
{
    int a = 5;
    int b = 20;

    //Before swap
    printf("Order in main: %d,%d\n", a, b);
    swap(&a,&b);


    return EXIT_SUCCESS;
}