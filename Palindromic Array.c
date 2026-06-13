///15. Palindromic Number
#include<stdio.h>

int main()
{
    int N, sum = 0, M = 0, p;
    scanf("%d", &N);
    p = N; ///Save the main number
    while(N > 0){
        int digit = N % 10;
        M = (M * 10) + digit;
        N /= 10;
    }
    printf("%d\n", M);
    if(M == p){
        printf("Palindrome Number!\n");
    }
    else{
        printf("Not a Palindrome Number!\n");
    }
}
