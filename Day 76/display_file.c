#include <stdio.h>
#include <string.h>

int main(void){
    char name[256], line[256];
    if(!fgets(name, sizeof(name), stdin)){
        return 1;
    }
    name[strcspn(name, "\r\n")] = '\0';
    FILE *file = fopen(name, "r");
    if(!file){
        puts("Error: File does not exist!");
        return 1;
    }
    puts("File opened successfully.");
    while(fgets(line, sizeof(line), file)){
        fputs(line, stdout);
    }
    int failed = ferror(file);
    fclose(file);
    if(failed){
        return 1;
    }
    return 0;
}
