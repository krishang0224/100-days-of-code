#include <stdio.h>
#include <string.h>

enum Status{SUCCESS, FAILURE, TIMEOUT};

int main(void){
    char input[16];
    const char *names[] = {"SUCCESS", "FAILURE", "TIMEOUT"};
    const char *messages[] = {"Operation succeeded", "Operation failed", "Operation timed out"};
    if(scanf("%15s", input) != 1){
        return 1;
    }
    for(enum Status value = SUCCESS; value <= TIMEOUT; value++){
        if(strcmp(input, names[value]) == 0){
            puts(messages[value]);
            return 0;
        }
    }
    puts("Invalid input");
    return 0;
}
