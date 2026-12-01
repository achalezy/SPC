#include <stdio.h>
void main(){
    int n,sum=0;
    printf("Enter number : ");
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum+=i;
        }
    }
    printf("Sum of even  numbers from 1 to n is %d\n",sum);
}
