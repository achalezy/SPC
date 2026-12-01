#include <stdio.h>
int main(){
    int num,rem,sum=0,product=1,rev=0,n,diff;
    scanf("%d",&num);
    n=num;
    while(n>0)
    {
        rem=num%10;
        sum=sum+rem;
        product=product*rem;
        rev=rev*10+rem;
        num=num/10;
    }
    diff=n-rev;
    printf("The sum of digits is %d\n",sum);
    printf("The product of digits is %d\n",product);
    printf("The reverse of digits is %d\n",rev);
    printf("The diffrence btw prignal and reverse number of digits is %d\n",diff);
       return 0;
}
