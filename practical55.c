#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n;
    scanf("%lld", &n);
    int rounds =0;
    do{
        long long sum=0;
        do{
            sum+= n%10;
            n/=10;
        }while(n>0);
        n = sum;
        rounds++;
    }while(n>=10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
