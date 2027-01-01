
//write a program to calculate the factorial of given number
// 5 -> 5 * 4 * 3 * 2 * 1; -> 120 
//  5 * 4 = 20
// 20 * 3 = 60 
// 60 *2 = 120 
// 120 * 1 = 120 

#include<stdio.h>
int main() {
    int n;
    int fact = 1;  // 1 2 6 
    printf("enter your number");
    scanf("%d",&n);
    for(int i = 1; i<=n;i++){
        fact = fact * i;
    }
    printf("%d\n", fact);
    
    }

    // 

    