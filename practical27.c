#include<stdio.h>
void main(){
    int p,t,pen;
    printf("Enter problems solved:\n Time taken :\n Penalty count :\n");
    scanf("%d %d %d", &p , &t, &pen);
    0<=p<=5;
    pen>=0;
    if(p==5 && t<=90 && pen==0){
        printf("Direct Finalist");
    }else if(p==5 && p>120 && pen>0){
        printf("Qualified");
    }else if(p==4 && t<=120 && pen<=2){
        printf("Qualified");
    }else if(p==3 && pen==0){
        printf("Waitlisted");
    }else if(p<=2 && t>120 && pen>0){
        printf("Not qualified");
    }else{
        printf("Invalid");
    }
}
