#include <stdio.h>
void main(){
    float p;
    printf("Enter percentage : ");
    scanf("%d",&p);
    if(p>=90){
        printf("Grade O");
    }else if(80<=p<90){
        printf("Grade A++");
    }else if(70<=p<80){
        printf("Grade A");
    }else if(50<=p<70){
        printf("Grade B");
    }else if(40<=p<50){
        printf("Grade C");
    }else{
        printf("You are Fail");
    }
    
}
