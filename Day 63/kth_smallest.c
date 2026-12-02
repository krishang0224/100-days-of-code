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
    int k;
    if(scanf("%d", &k) != 1 || k < 1 || k > n){
        return 0;
    }
    for(int i = 0; i < k; i++){
        int smallest = i;
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[smallest]){
                smallest = j;
            }
        }
        int temp = a[i];
        a[i] = a[smallest];
        a[smallest] = temp;
    }
    printf("%d\n", a[k - 1]);
    return 0;
}
