#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "inout16.c"

#define HEADER_SIZE 24

int main(int argc, char *argv[])
{
    int i,N=0;
    double x;
    double sum=0.0;
    double rms;

    for(i=0; i<HEADER_SIZE; i++)
        getchar();

    while(get16d(stdin,&x)!=EOF){
        sum=sum+x*x;
        N++;
    }

    rms=sqrt(sum/N);

    printf("%f\n",rms);

    return 0;
}