#include <stdio.h>

int main(){
    int n;
    if(scanf("%d", &n) != 1 || n < 1){
        return 0;
    }
    long long total = (long long)n * (n + 1LL) / 2;
    long long low = 1, high = n;

    while(low <= high){
        long long mid = low + (high - low) / 2;
        if(mid * mid == total){
            printf("%lld\n", mid);
            return 0;
        }
        if(mid * mid < total){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    printf("-1\n");
    return 0;
}
