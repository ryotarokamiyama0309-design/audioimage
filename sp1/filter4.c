#include <math.h> 
#include <stdio.h> 
#include <stdlib.h> 
#include "inout16.c"
#define HEADER_SIZE 24
int main(int argc, char *argv[])
{
int i; 
double x,y,v; 

double x1 = 0.0, x2 = 0.0;
double v1 = 0.0, v2 = 0.0;
double y1 = 0.0, y2 = 0.0;

double r1 = 1.97998;
double s1 = 1.00000;
double p1 = 1.73263;
double q1 = -0.80569;

double r2 = 1.88444;
double s2 = 1.00000;
double p2 = 1.52431;
double q2 = -0.58814;

double b0 = 0.00030;


for(i=0; i<HEADER_SIZE; i++) 
putchar(getchar());
while(get16d(stdin,&x)!=EOF){ 

    x = b0 * x;

    v = x + r1*x1 + s1*x2
      + p1*v1 + q1*v2;

    y = v + r2*v1 + s2*v2
      + p2*y1 + q2*y2;

    x2 = x1;
    x1 = x;

    v2 = v1;
    v1 = v;

    y2 = y1;
    y1 = y; 


put16d(stdout,y); 
}
return 0;
}