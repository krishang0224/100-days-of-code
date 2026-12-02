#include <stdio.h>

int main(void){
    FILE *file = fopen("numbers.txt", "r");
    if(!file){
        return 1;
    }
    int value, status;
    long long sum = 0, count = 0;
    while((status = fscanf(file, "%d", &value)) == 1){
        sum += value;
        count++;
    }
    int failed = status != EOF || ferror(file);
    fclose(file);
    if(failed){
        return 1;
    }
    double average = count ? (double)sum / count : 0.0;
    printf("Sum = %lld\nAverage = %.2f\n", sum, average);
    return 0;
}
