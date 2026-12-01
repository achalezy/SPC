# include <stdio.h>
int main(){
   int n,flag=0;
   printf("Enter the number : ");
   scanf("%d",&n);
   for(int i=2;i<=n-1;i++){
    if(n%i==0){
        flag=1;
        break;
        //return 0;
    }
   }
   if(flag==0){
     printf("%d is a prime number ",n);
   }
   else{
    printf("%d is not a prime number ",n);
   }
    return 0;
}
