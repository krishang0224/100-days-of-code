#include <stdio.h>

int main(){
    int x;
    scanf("%d",&x);
    if(x<0){
        printf("Invalid number of days");
    }
    else if(x<=5){
        int fees = x*2;
        printf("Fine ₹%d\n",fees);
    }
    else if(x<=10){
        int fees = (x-5)*4;
        printf("Fine ₹%d\n",fees+10);
    }
    else if(x<=30){
        int fees = ((x-10)*6)+30;
        printf("Fine ₹%d\n",fees);
    }
    else if(x>30){
        printf("Membership Cancelled\n");
    }
    return 0;
}
