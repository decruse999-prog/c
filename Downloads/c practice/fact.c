#include<stdio.h>
int main() {
    int n;
    unsigned long long factorial =1;
    printf("Enter a non-negative integer:");
    if (scanf("%d", &n) !=1 || n<0){
        return 1;
    for (int i=1; i<=n; i++) {
        factorial *= (unsigned long long)i;
    }
    printf("factorial of %d = %d\n,n,factoroial");
    return 0;
    }
    }
    