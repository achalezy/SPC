#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int number , orignalnumber , remainder , n=0;
    long long sum=0;
    scanf("%d", &number);
    orignalnumber = number;
    while (orignalnumber !=0)
    {orignalnumber /=10;n++;}
       orignalnumber = number;
    while(orignalnumber != 0){
        remainder = orignalnumber%10;
        long long digitpower =1;
        for(int i =0; i<n ;i++){
            digitpower*= remainder;
        }
        sum+=digitpower;
        orignalnumber /=10;
    }
    printf("Sum = %lld\n",sum);
    if(sum == number){
        printf("Armstrong Number\n");
    } else{
        printf("Not an Armstrong Number\n");
    }
    return 0;
}
