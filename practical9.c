#include <stdio.h>
#include <limits.h>
void main(){
           short int a=10;
           long int b=30;
           short signed c=10;
           short unsigned d=20;
           printf("The size of variables =%zu\n",sizeof(a));
           printf("The size of variables =%zu\n",sizeof(b));
           printf(" The minimum range of short int = %hd and ,Max short signed int =%hd\n",SHRT_MIN,SHRT_MAX);
           printf(" The minimum range of LONG int = %Ld and ,Maxs long signed int =%ld\n",LONG_MIN,LONG_MAX);
           printf(" The minimum range of short unsigned int = %d and ,max short unsigned int =%u\n",0,USHRT_MAX);
           printf(" The minimum range of long unsigned int = %d and ,max long unsigned int =%lu\n",0,ULONG_MAX);
                     
}
