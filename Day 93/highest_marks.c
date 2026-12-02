#include <stdio.h>

struct Student{
    char name[50];
    int roll, marks;
};

int main(void){
    int n;
    struct Student students[100];
    if(scanf("%d", &n) != 1 || n < 1 || n > 100){
        return 1;
    }
    for(int i = 0; i < n; i++){
        struct Student *s = &students[i];
        if(scanf("%49s %d %d", s->name, &s->roll, &s->marks) != 3){
            return 1;
        }
    }
    int best = 0;
    for(int i = 1; i < n; i++){
        if(students[i].marks > students[best].marks){
            best = i;
        }
    }
    printf("Topper: %s (Marks: %d)\n", students[best].name, students[best].marks);
    return 0;
}
