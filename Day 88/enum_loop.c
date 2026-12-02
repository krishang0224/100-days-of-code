#include <stdio.h>

enum Light{RED, YELLOW, GREEN};

int main(void){
    const char *names[] = {"RED", "YELLOW", "GREEN"};
    for(enum Light value = RED; value <= GREEN; value++){
        printf("%s=%d\n", names[value], (int)value);
    }
    return 0;
}
