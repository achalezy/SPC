#include<stdio.h>
void main(){
   int num,sum=0;
   printf("Enter the number : ");
   scanf("%d",&num);
   for(int i=1;i<=num;i++){
    sum+=i;
   }
   printf("The sum of %d natural numbers is %d",num,sum);
}
