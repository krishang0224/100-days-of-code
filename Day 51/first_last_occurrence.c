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
    int target, first = -1, last = -1;
    if(scanf("%d", &target) != 1){
        return 0;
    }
    for(int i = 0; i < n; i++){
        if(a[i] == target){
            if(first == -1){
                first = i;
            }
            last = i;
        }
    }
    printf("%d,%d\n", first, last);
    return 0;
}
