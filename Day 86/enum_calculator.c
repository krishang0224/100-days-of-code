#include <stdio.h>
#include <string.h>

enum Operation{ADD, SUBTRACT, MULTIPLY};

int main(void){
    char name[16];
    int a, b;
    if(scanf("%15s %d %d", name, &a, &b) != 3){
        return 1;
    }
    enum Operation choice;
    if(strcmp(name, "ADD") == 0){
        choice = ADD;
    }
    else if(strcmp(name, "SUBTRACT") == 0){
        choice = SUBTRACT;
    }
    else if(strcmp(name, "MULTIPLY") == 0){
        choice = MULTIPLY;
    }
    else{
        return 1;
    }
    switch(choice){
        case ADD: printf("%lld\n", (long long)a + b); break;
        case SUBTRACT: printf("%lld\n", (long long)a - b); break;
        case MULTIPLY: printf("%lld\n", (long long)a * b); break;
    }
    return 0;
}
