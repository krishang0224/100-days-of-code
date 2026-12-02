#include <stdio.h>

int main(void){
    char line[1024];
    if(!fgets(line, sizeof(line), stdin)){
        return 1;
    }
    FILE *file = fopen("data.txt", "a+");
    if(!file){
        return 1;
    }
    rewind(file);
    int ch, last = '\n';
    while((ch = fgetc(file)) != EOF){
        last = ch;
    }
    int failed = ferror(file);
    if(!failed && last != '\n' && fputc('\n', file) == EOF){
        failed = 1;
    }
    if(!failed && fputs(line, file) == EOF){
        failed = 1;
    }
    if(fclose(file) != 0 || failed){
        return 1;
    }
    puts("File updated successfully with appended text.");
    return 0;
}
