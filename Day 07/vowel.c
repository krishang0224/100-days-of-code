#include <stdio.h>

int main(){
    char x;
    scanf("%c",&x);
    if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u' ||
        x == 'A' || x == 'E' || x == 'I' || x == 'O' || x == 'U') {
        printf("Vowel\n");
    }
    else if ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z')){
        printf("Consonant\n");
    }
    else{
        printf("%c is not an alphabet",x);
    }
    return 0;
}
