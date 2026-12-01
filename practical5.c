#include <stdio.h>
int add(int x ,int y){
    return x+y;
}
int sub(int x ,int y){
    return x-y;
} 
int product(int x ,int y){
    return x*y;
}    
int div(int x ,int y){
    return x/y;
} 
int modulus(int x ,int y){
    return x%y;
} 

int main(){
    int a,b;
       char choice;
       printf("1.Addition\n");   
       printf("2.Subtraction\n"); 
       printf("3.Multiplication\n");
       printf("4.Division\n");
       printf("Enter your choice");
       scanf("%c", &choice);
       switch(choice){
        case  '+':
        printf("Enter two numbers : ");
        scanf("%d %d", &a , &b);
        printf("The sum of two numbers is %d\n",add(a,b));
        break;

        case  '-':
        printf("Enter two numbers : ");
        scanf("%d %d", &a , &b);
        printf("The sub of two numbers is %d\n",sub(a,b));
        break;

        case  '*':
        printf("Enter two numbers : ");
        scanf("%d %d", &a , &b);
        printf("The product of two numbers is %d\n",product(a,b));
        break;
   
         case  '/':
        printf("Enter two numbers : ");
        scanf("%d %d", &a , &b);
        printf("The div of two numbers is %d\n",div(a,b));
        break;

        case  '%':
        printf("Enter two numbers : ");
        scanf("%d %d", &a , &b);
        printf("The modulus of two numbers is %d\n",modulus(a,b));
        break;

        default:
        printf("Invalid input");
       }   
}   
  
