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
    long long total = 0, left = 0;
    for(int i = 0; i < n; i++){
        total += a[i];
    }
    for(int i = 0; i < n; i++){
        if(left == total - left - a[i]){
            printf("%d\n", i);
            return 0;
        }
        left += a[i];
    }
    printf("-1\n");
    return 0;
}
