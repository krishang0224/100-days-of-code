#include <stdio.h>

struct Student{
    char name[50];
    int roll, marks;
};

int main(void){
    struct Student student = {0};
    struct Student *s = &student;
    if(scanf("%49s %d %d", s->name, &s->roll, &s->marks) != 3){
        return 1;
    }
    printf("Modified Data: Name: %s | Roll: %d | Marks: %d\n",
           s->name, s->roll, s->marks);
    return 0;
}
