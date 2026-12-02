#include <stdio.h>
#include <string.h>

enum Month{JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC};

int main(void){
    char input[16];
    const char *names[] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN", "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"};
    const char *messages[] = {"31 days", "28 or 29 days", "31 days", "30 days", "31 days", "30 days", "31 days", "31 days", "30 days", "31 days", "30 days", "31 days"};
    if(scanf("%15s", input) != 1){
        return 1;
    }
    for(enum Month value = JAN; value <= DEC; value++){
        if(strcmp(input, names[value]) == 0){
            puts(messages[value]);
            return 0;
        }
    }
    puts("Invalid input");
    return 0;
}
