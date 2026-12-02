#include <stdio.h>
#include <sys/stat.h>

int main(void){
    char source[256], destination[256];
    if(scanf("%255s %255s", source, destination) != 2){
        return 1;
    }
    FILE *input = fopen(source, "rb");
    if(!input){
        return 1;
    }
    struct stat src, dst;
    if(stat(source, &src) != 0 ||
       (stat(destination, &dst) == 0 && src.st_dev == dst.st_dev && src.st_ino == dst.st_ino)){
        fclose(input);
        return 1;
    }
    FILE *output = fopen(destination, "wb");
    if(!output){
        fclose(input);
        return 1;
    }
    int ch, failed = 0;
    while((ch = fgetc(input)) != EOF){
        if(fputc(ch, output) == EOF){
            failed = 1;
            break;
        }
    }
    failed |= ferror(input) != 0;
    fclose(input);
    if(fclose(output) != 0 || failed){
        return 1;
    }
    printf("File copied successfully to %s\n", destination);
    return 0;
}
