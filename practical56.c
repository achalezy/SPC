#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n;
    scanf("%lld", &n);
    printf("%s\n", (n%2 == 0) ? "Even" : "Odd");
    printf("%s\n", (n%2 ==0 && n%5 ==0) ? "Divisible by 2 and 5" : "Not divisible by both");
    return 0;
}
