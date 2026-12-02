#include <stdio.h>
#include <stdlib.h>

struct Student{
    char name[50];
    int roll, marks;
};

int main(void){
    struct Student *s = malloc(sizeof(*s));
    if(!s){
        return 1;
    }
    if(scanf("%49s %d %d", s->name, &s->roll, &s->marks) != 3){
        free(s);
        return 1;
    }
    printf("Name: %s | Roll: %d | Marks: %d\n", s->name, s->roll, s->marks);
    free(s);
    return 0;
}
