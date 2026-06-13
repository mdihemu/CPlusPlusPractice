#include<stdio.h>
#include<math.h>

int main()
{
    double n;
    scanf("%lf", &n);
    printf("Truncate: %.0lf\n", trunc(n));
    printf("Floor: %.0lf\n", floor(n));
    printf("Ceiling: %.0lf\n", ceil(n));

    return 0;
}
/*
5.732
Truncate: 5
Floor: 5
Ceiling: 6
*/
/*
-5.732
Truncate: -5
Floor: -6
Ceiling: -5
*/
/*
-5.423
Truncate: -5
Floor: -6
Ceiling: -5
*/
/*
5.423
Truncate: 5
Floor: 5
Ceiling: 6
*/
