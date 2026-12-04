#include <stdio.h>
int main()
{
    int n,a,b,c;
    scanf("%d", &n);
    a=n/365;
    b=(n%365)/7;
    c=(n%365)%7;
        printf("%d %d %d",a , b , c);
    return 0;
}
