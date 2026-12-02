#include <stdio.h>
#include <ctype.h>

int main(void){
    FILE *file = fopen("text.txt", "r");
    if(!file){
        return 1;
    }
    int ch;
    long long vowels = 0, consonants = 0;
    while((ch = fgetc(file)) != EOF){
        ch = tolower(ch);
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
            vowels++;
        }
        else if(ch >= 'a' && ch <= 'z'){
            consonants++;
        }
    }
    int failed = ferror(file);
    fclose(file);
    if(failed){
        return 1;
    }
    printf("Vowels: %lld\nConsonants: %lld\n", vowels, consonants);
    return 0;
}
