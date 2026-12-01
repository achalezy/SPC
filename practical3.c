#include <stdio.h>
int main(){
    int a,b,c;
    printf("Enter the value of a: ");
    scanf("%d",&a);
    printf("Enter the value of b: ");
    scanf("%d",&b);
    printf("Enter the value of c: ");
    scanf("%d",&c);
    if(a>b && a>c){
        printf("A =%dis greatest among all");
    }else if(b>a && b>c){
        printf("B =%d is greatest among all ");
    }else {
        printf("C =%d is greatest among all ");
    }
    return 0;
}
