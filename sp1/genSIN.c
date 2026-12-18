#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "inout16.c"

#define Fs 44100.0 /*サンプリング周波数*/
#define PI 3.141592653589793

int main(int argc, char *argv[])
{
    int i,N;
    double x=10000.0,y,Freq;

    if(argc==3){
        sscanf(argv[1],"%le",&Freq);
        sscanf(argv[2],"%d",&N);
    }
    else{
        fprintf(stderr,"genSIN Freq N\n");
        exit(0);
    }

    put16(stdout,0x2e73);
    put16(stdout,0x6e64);
    put16(stdout,0x0000);
    put16(stdout,24);
    put16(stdout,(N*2)/65536);
    put16(stdout,(N*2)%65536);
    put16(stdout,0x0000);
    put16(stdout,0x0003);
    put16(stdout,0x0000);
    put16(stdout,44100);
    put16(stdout,0x0000);
    put16(stdout,1);

    for(i=0; i<N; i++){
        y=x*sin(2.0*PI*(Freq/Fs)*i);
        put16d(stdout,y);
    }

    return 0;
}