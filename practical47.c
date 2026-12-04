#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    int arr[100] , fr[100] ={0};
    for(int i =0; i<n ; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0 ; i<n ; i++){
        if(fr[i]==1){
            continue;
        }
        int count =1;
        for(int j=i+1 ; j<n ; j++){
            if(arr[i] == arr[j]){
                fr[j] =1;
                count ++;
            }
        }
        printf("%d %d\n", arr[i] , count);
    }
    return 0;
}
