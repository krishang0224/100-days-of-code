#include <stdio.h>

struct Employee{
    char name[50];
    int id;
    double salary;
};

int main(void){
    struct Employee e = {0};
    if(scanf("%49s %d %lf", e.name, &e.id, &e.salary) != 3){
        return 1;
    }
    FILE *file = fopen("employee.dat", "wb");
    if(!file){
        return 1;
    }
    size_t written = fwrite(&e, sizeof(e), 1, file);
    if(fclose(file) != 0 || written != 1){
        return 1;
    }
    file = fopen("employee.dat", "rb");
    if(!file){
        return 1;
    }
    struct Employee saved;
    size_t read = fread(&saved, sizeof(saved), 1, file);
    fclose(file);
    if(read != 1){
        return 1;
    }
    printf("Name: %s | ID: %d | Salary: %.2f\n", saved.name, saved.id, saved.salary);
    return 0;
}
