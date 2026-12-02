#include <stdio.h>

int main(void){
    FILE *file = fopen("info.txt", "r");
    if(!file){
        return 1;
    }
    char line[256];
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
