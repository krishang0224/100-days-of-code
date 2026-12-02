#include <stdio.h>
#include <ctype.h>

int main(void){
    FILE *file = fopen("sample.txt", "r");
    if(!file){
        return 1;
    }
    long long characters = 0, words = 0, lines = 0;
    int ch, last = '\n', in_word = 0;
    while((ch = fgetc(file)) != EOF){
        characters++;
        if(ch == '\n'){
            lines++;
        }
        if(isspace(ch)){
            in_word = 0;
        }
        else if(!in_word){
            words++;
            in_word = 1;
        }
        last = ch;
    }
    if(ferror(file)){
        fclose(file);
        return 1;
    }
    fclose(file);
    if(last != '\n'){
        lines++;
    }
    printf("Characters: %lld\nWords: %lld\nLines: %lld\n", characters, words, lines);
    return 0;
}
