#include <stdio.h>
#include <string.h>

struct Student{
    char name[50];
    int roll, marks;
};

int main(void){
    struct Student a, b;
    if(scanf("%49s %d %d", a.name, &a.roll, &a.marks) != 3 ||
       scanf("%49s %d %d", b.name, &b.roll, &b.marks) != 3){
        return 1;
    }
    if(strcmp(a.name, b.name) == 0 && a.roll == b.roll && a.marks == b.marks){
        puts("Same");
    }
    else{
        puts("Different");
    }
    return 0;
}
