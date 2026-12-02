#include <stdio.h>

int main(){
    int n, a[1000];
    if(scanf("%d", &n) != 1 || n < 1 || n > 1000){
        return 0;
    }
    for(int i = 0; i < n; i++){
        if(scanf("%d", &a[i]) != 1){
            return 0;
        }
    }
    for(int i = 0; i < n; i++){
        int greater = -1;
        for(int j = i - 1; j >= 0; j--){
            if(a[j] > a[i]){
                greater = a[j];
                break;
            }
        }
        if(i > 0){
            printf(", ");
        }
        printf("%d", greater);
    }
    printf("\n");
    return 0;
}
