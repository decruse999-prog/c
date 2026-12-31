#include<stdio.h>
int main()
{
    int n;
    printf("Enter a postive integer N:");
    if scanf("%d".&n) != 1 // n<=0){
    printf("Invalid input. please input positive integer.\n")
    return 1;}
    for(int i =1; i<=n; i++)
    {
        printf("%d" ,i);
}