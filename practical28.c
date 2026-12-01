#include <stdio.h>
void main(){
    int account,withdraw,pinn;
    int pin=1234;
    printf("Enter your PIN and balance and amount ");
    scanf("%d %d %d",&pinn, &account,&withdraw);
    if(pinn==pin && account>0 && account%100==0){
        int remaining = account-withdraw;
        printf("Access granted",remaining);
    }
    else{
        printf("Invaid");
    }
}
