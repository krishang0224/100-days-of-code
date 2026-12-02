#include <stdio.h>

struct Student{
    char name[50];
    int roll, marks;
};

int main(void){
    struct Student students[5];
    for(int i = 0; i < 5; i++){
        struct Student *s = &students[i];
        if(scanf("%49s %d %d", s->name, &s->roll, &s->marks) != 3){
            return 1;
        }
    }
    printf("%-20s %6s %6s\n", "Name", "Roll", "Marks");
    for(int i = 0; i < 5; i++){
        struct Student s = students[i];
        printf("%-20s %6d %6d\n", s.name, s.roll, s.marks);
    }
    return 0;
}
