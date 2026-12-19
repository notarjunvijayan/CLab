#include<stdio.h>
#include<stdlib.h>

int main(){
    int num[15];
    int i;

    for(i=0;i<16;i++)
    {
        
        printf("The number in %d index of the array is : %d\n",i,num[i]);
    }

    return EXIT_SUCCESS;
}