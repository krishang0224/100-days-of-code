#include <stdio.h>
#include <ctype.h>

int main(void){
    FILE *file = fopen("input.txt", "r");
    if(!file){
        return 1;
    }
    FILE *output = fopen("output.txt", "w");
    if(!output){
        fclose(file);
        return 1;
    }
    int ch, failed = 0;
    while((ch = fgetc(file)) != EOF){
        if(fputc(toupper(ch), output) == EOF){
            failed = 1;
            break;
        }
    }
    failed |= ferror(file) != 0;
    fclose(file);
    if(fclose(output) != 0 || failed){
        return 1;
    }
    return 0;
}
