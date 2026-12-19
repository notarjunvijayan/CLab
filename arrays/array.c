#include<stdio.h>
#include<stdlib.h>

int main()
{
    //Initializing my char variable with size 10
    char str[11];

    unsigned int i;

    //Now I want to see the garbage values present in the array
    for(i=0;i<10;i++){
        printf("%d in position %d \n", str[i], i);
    }

    //Now i want to assign it incremental values
    for(i=0;i<10;i++){
        str[i] = '0'+i;
    }
    str[10] = '\0';

    //We can print out the whole string here
    printf("%s\n", str);

    return EXIT_SUCCESS;
}