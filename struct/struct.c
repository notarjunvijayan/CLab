#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct car{
    int registration;
    char modelname[10];
} car1, *pcar2;

int main(){

    car1.registration = 15;
    strcpy(car1.modelname,"Honda");

    //We now print out the modelname of car1
    printf("Car1 model name is: %s\n", car1.modelname);

    //Assign pcar2 to point car1, so we give address of car1
    pcar2 = &car1;
    printf("Car2 model which is stolen from car1 is : %s\n", pcar2->modelname);
    printf("Car2 model which is stolen from car1 is : %s\n", (*pcar2).modelname);

}    
