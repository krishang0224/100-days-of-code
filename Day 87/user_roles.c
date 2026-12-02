#include <stdio.h>
#include <string.h>

enum Role{ADMIN, USER, GUEST};

int main(void){
    char input[16];
    const char *names[] = {"ADMIN", "USER", "GUEST"};
    const char *messages[] = {"Welcome Admin!", "Welcome User!", "Welcome Guest!"};
    if(scanf("%15s", input) != 1){
        return 1;
    }
    for(enum Role value = ADMIN; value <= GUEST; value++){
        if(strcmp(input, names[value]) == 0){
            puts(messages[value]);
            return 0;
        }
    }
    puts("Invalid input");
    return 0;
}
