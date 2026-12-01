#include <stdio.h>
void main(){
    int n=5;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=i;k++){
            printf(" ");
        }
        for(int j=n-1;j>=i;j--){
            printf("*");
        }
        printf("\n");
    }
}
