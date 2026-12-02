#include <stdio.h>
#include <string.h>

enum Light{RED, YELLOW, GREEN};

int main(void){
    char input[16];
    const char *names[] = {"RED", "YELLOW", "GREEN"};
    const char *messages[] = {"Stop", "Wait", "Go"};
    if(scanf("%15s", input) != 1){
        return 1;
    }
    for(enum Light value = RED; value <= GREEN; value++){
        if(strcmp(input, names[value]) == 0){
            puts(messages[value]);
            return 0;
        }
    }
    puts("Invalid input");
    return 0;
}
