#include <stdio.h>

int main(){
    int x;
    scanf("%d",&x);
    if(x<0){
        printf("Invalid units");
    }
    else if(x<=100){
        int bill = x*5;
        printf("Bill: ₹%d\n",bill);
    }
    else if(x<=200){
        int bill = (x-100)*7;
        printf("Bill: ₹%d\n",bill+500);
    }
    else if(x<=300){
        int bill = (x-200)*10;
        printf("Bill: ₹%d\n",bill+1200);
    }
    else if(x>300){
        int bill = (x-300)*12;
        printf("Bill: ₹%d\n",bill+2200);
    }
    return 0;
}
