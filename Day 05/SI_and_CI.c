#include <stdio.h>
#include <math.h>

int main(){
    float Pa,r,t;
    scanf("%f %f %f",&Pa, &r,&t);
    float SI = (Pa*t*r)/100;
    float CI = Pa*pow(1+r/100,t)-Pa;
    printf("Simple Interest=%g, Compound Interest=%g\n",SI,CI);
    return 0;
}
