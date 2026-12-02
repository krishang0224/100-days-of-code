#include <stdio.h>

struct Student{
    char name[50];
    int roll, marks;
};

void print_student(struct Student s){
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll, s.marks);
}

int main(void){
    struct Student s;
    if(scanf("%49s %d %d", s.name, &s.roll, &s.marks) != 3){
        return 1;
    }
    print_student(s);
    return 0;
}
