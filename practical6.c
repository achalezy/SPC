#include <stdio.h>
#include <limits.h>
#include <float.h>
void main() {
    char a= 'A';
    short int b=100;
    long int c=10000;
    float d =5.56;
    double e =189.56543;
    printf("The value of a is %c\n",a);
    printf("the size of a is %zu\n",sizeof(a));
    printf("The range value of signed char is %d and max range is %d\n",SCHAR_MIN,SCHAR_MAX);
    printf("The value of unsigned char is from %u\n",UCHAR_MAX);
    printf("The value of b is %zu\n",sizeof(b));
    printf("The value of c is %zu\n",sizeof(c));
    printf("The value of d is %zu\n",sizeof(d));
    printf("The value of e is %zu\n",sizeof(e));
}
