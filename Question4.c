#include<stdio.h>
int main ()
{
int x = -2, y = 3, z = -4;
int sign = (x * y > 0) ? ((x * z > 0) ? 1 : -1) : ((y * z > 0) ? -1 : 1);
printf("Sign of the product: %d", sign);
}
/*
#include<stdio.h>
int main ()
{
    int a=5, i, j=1, k;
    for(i=1; i<=a; i++){
        for(k=0; k<i; k++){
            printf("%d ", k+j);
        }
        printf("\n");
        j=k+j;
    }
}
#include<stdio.h>
int main(){
int a = 3, b = 7, c = 5;
int middle = (a < b) ? ((b < c) ? b : ((a < c) ? c : a)) : ((a < c) ? a : ((b < c) ? c : b));
printf("Middle number: %d", middle);
}

#include<stdio.h>
int main ()
{
printf ("%d\t", sizeof (6.5));
printf ("%d\t", sizeof (90000));
printf ("%d\t", sizeof ("A"));
}
/*
int main(){
    int a = 3, b = 7, c = 5;
    int middle = (a < b) ? ((b < c) ? b : ((a < c) ? c : a)) : ((a < c) ? a : ((b < c) ? c : b));
    printf("Middle number: %d", middle);
}
*/

