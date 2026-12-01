
            #include <stdio.h>
            void main(){
                int n = 5;
                for(int i = 1; i<= n ; i++){
                    int k = 1;
                    for(int j =1;j<=i ; j++){
                        printf("%d",k);
                        k+=2;
                    }
                    printf("\n");
                }
            }
