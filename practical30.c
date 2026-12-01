#include <stdio.h>
void main(){
    int marks , income;
    printf("Enter marks and income : ");
    scanf("%d %d ",&marks ,&income);
    if(marks>=85 && income<=300000){
        printf("Scholarship granted");
    }else{
        printf("Scholarship not granted");
    }
}
