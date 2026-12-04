#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n , arr[100] , c;
    scanf("%d", &n);
    for(int i =0 ; i<=n ; i++){
        scanf("%d", &arr[i]);
    }
    int j = n - 1;
    for(int i =0; i< n/2; i++){
        c = arr[i];
        arr[i] = arr[j];
        arr[j] = c;
        j--;
    }
    for(int i =0; i<n ; i++){
        printf("%d", arr[i]);
        if(i < n-1){
            printf(" ");
        }
    }
    return 0;
}
