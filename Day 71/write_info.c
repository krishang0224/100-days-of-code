#include <stdio.h>
#include <string.h>

int main(void){
    char name[100];
    int age;
    if(!fgets(name, sizeof(name), stdin) || scanf("%d", &age) != 1){
        return 1;
    }
    name[strcspn(name, "\r\n")] = '\0';
    FILE *file = fopen("info.txt", "w");
    if(!file){
        return 1;
    }
    int written = fprintf(file, "Name: %s\nAge: %d\n", name, age);
    if(fclose(file) != 0 || written < 0){
        return 1;
    }
    puts("File created successfully! Data written to info.txt");
    return 0;
}
