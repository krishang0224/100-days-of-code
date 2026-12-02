#include <stdio.h>

struct Student{
    char name[50];
    int roll, marks;
};

int main(void){
    int n;
    if(scanf("%d", &n) != 1 || n < 1){
        return 1;
    }
    FILE *file = fopen("students.txt", "w");
    if(!file){
        return 1;
    }
    struct Student s;
    for(int i = 0; i < n; i++){
        if(scanf("%49s %d %d", s.name, &s.roll, &s.marks) != 3 || fprintf(file, "%s %d %d\n", s.name, s.roll, s.marks) < 0){
            fclose(file);
            return 1;
        }
    }
    if(fclose(file) != 0){
        return 1;
    }
    file = fopen("students.txt", "r");
    if(!file){
        return 1;
    }
    for(int i = 0; i < n; i++){
        if(fscanf(file, "%49s %d %d", s.name, &s.roll, &s.marks) != 3){
            fclose(file);
            return 1;
        }
        printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll, s.marks);
    }
    fclose(file);
    return 0;
}
