#include <stdio.h>

int main(){
    int x;
    scanf("%d",&x);
    if(x<0 || x>100){
        printf("Invalid marks");
    }
    else if(x>=90){
        printf("Grade A");
    }
    else if(x>=80){
        printf("Grade B");
    }
    else if(x>=70){
        printf("Grade C");
    }
    else if(x>=60){
        printf("Grade D");
    }
    else{
        printf("Grade F");
    }
    return 0;
}
