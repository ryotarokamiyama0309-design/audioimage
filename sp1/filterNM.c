#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "inout16.c"

#define HEADER_SIZE 24
#define N 4

int main(void)
{
    int i;
    double x, y, v;

    double r[N] = {
        -1.04025, -1.81112, -1.88504, -1.90085
    };

    double s[N] = {
        1.00000, 1.00000, 1.00000, 1.00000
    };

    double p[N] = {
        1.85616, 1.87966, 1.89965, 1.91220
    };

    double q[N] = {
        -0.86769, -0.92352, -0.96924, -0.99241
    };

    double b0 = 0.00120;

    double x1[N] = {0};
    double x2[N] = {0};
    double y1[N] = {0};
    double y2[N] = {0};

    for(i = 0; i < HEADER_SIZE; i++)
        putchar(getchar());

    while(get16d(stdin, &x) != EOF){

        v = b0 * x;

        for(i = 0; i < N; i++){

            y = v + r[i]*x1[i] + s[i]*x2[i]
                  + p[i]*y1[i] + q[i]*y2[i];

            x2[i] = x1[i];
            x1[i] = v;

            y2[i] = y1[i];
            y1[i] = y;

            v = y;
        }

        put16d(stdout, v);
    }

    return 0;
}
