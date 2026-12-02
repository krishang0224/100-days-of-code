#include <stdio.h>

struct Date{
    int day, month, year;
};

struct Employee{
    char name[50];
    int id;
    struct Date joined;
};

int main(void){
    struct Employee e;
    if(scanf("%49s %d %d %d %d", e.name, &e.id, &e.joined.day,
             &e.joined.month, &e.joined.year) != 5){
        return 1;
    }
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           e.name, e.id, e.joined.day, e.joined.month, e.joined.year);
    return 0;
}
