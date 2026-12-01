#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int bal=0;
    int w=10;
    int j=8;
    int s=5;
    int sale=0;
    int unit=0;
    int ok=0;
    int fail=0;

    for(int i=0;i<n;i++){
        int c;
        scanf("%d",&c);
        if(c==1){
            int a;
            scanf("%d",&a);
            if(a==10 || a==20 || a==50 || a==100 || a==200){
                bal = bal + a;
                printf("MONEY ADDED\n");
            }else{
                printf("INVALID AMOUNT\n");
            }
        }
        if(c==2){
            int code,qty;
            scanf("%d %d",&code,&qty);
            
            if(code==1 || code==2 || code==3){
                if(qty>0){
                    int price=0;
                    if(code==1) price=20;
                    if(code==2) price=35;
                    if(code==3) price=50;

                    int stk=0;
                    if(code==1) stk=w;
                    if(code==2) stk=j;
                    if(code==3) stk=s;

                    if(qty<=stk){
                        if(bal >= price*qty){
                            printf("PURCHASE SUCCESS\n");
                            bal = bal - price*qty;
                            sale = sale + price*qty;
                            unit = unit + qty;
                            ok = ok + 1;
                            if(code==1) w = w - qty;
                            if(code==2) j = j - qty;
                            if(code==3) s = s - qty;
                        }else{
                            printf("INSUFFICIENT BALANCE\n");
                            fail = fail + 1;
                        }
                    }else{
                        printf("INSUFFICIENT STOCK\n");
                        fail = fail + 1;
                    }
                }else{
                    printf("INVALID QUANTITY\n");
                    fail = fail + 1;
                }
            }else{
                printf("INVALID PRODUCT\n");
                fail = fail + 1;
            }
        }
        if(c==3){
            int code,qty;
            scanf("%d %d",&code,&qty);
            if(code==1 || code==2 || code==3){
                if(qty>0){
                    if(code==1){
                        if(w+qty<=20){
                             w=w+qty; 
                             printf("RESTOCK SUCCESS\n");
                             }
                        else
                         printf("STOCK LIMIT EXCEEDED\n");
                    }
                    if(code==2){
                        if(j+qty<=20){
                             j=j+qty; 
                             printf("RESTOCK SUCCESS\n");
                             }
                              else
                               printf("STOCK LIMIT EXCEEDED\n");
                    }
                    if(code==3){
                        if(s+qty<=20){
                             s=s+qty;
                             printf("RESTOCK SUCCESS\n");
                             }
                               else
                                printf("STOCK LIMIT EXCEEDED\n");
                    }
                }else{
                    printf("INVALID QUANTITY\n");
                }
            }else{
                printf("INVALID PRODUCT\n");
            }
        }
        if(c==4){
            if(bal>0){
                printf("REFUND %d\n",bal);
                bal=0;
            }else{
                printf("NO BALANCE\n");
            }
        }  
        if(c==5){
            printf("BALANCE %d\n",bal);
            printf("STOCK %d %d %d\n",w,j,s);
        }
        if(c<1 || c>5){
            printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n",bal);
    printf("TOTAL SALES %d\n",sale);
    printf("UNITS SOLD %d\n",unit);
    printf("SUCCESSFUL PURCHASES %d\n",ok);
    printf("FAILED PURCHASES %d\n",fail);
    printf("FINAL STOCK %d %d %d\n",w,j,s);
    return 0;
}
