#include <stdio.h>

enum Day{SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY};

int main(void){
    const char *names[] = {"SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY"};
    for(enum Day value = SUNDAY; value <= SATURDAY; value++){
        printf("%s = %d\n", names[value], (int)value);
    }
    return 0;
}
