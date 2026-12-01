#include <stdio.h>
int main(){
    int percentage,n;
    printf("Enter Attendance percentage and number of medical certificate (1 or 0): ");
    scanf("%d %d ", &percentage, &n);
    if(percentage>=75 || (percentage>=60 && n==1)){
        printf("Eligible\n");
    }else{
        printf("Not Eligible\n");
    }
}
