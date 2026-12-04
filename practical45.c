#include <stdio.h>
int isSorted(int arr[] , int n){
    if(n <= 1){
        return 1;
    }
    if(arr[n-1] >= arr[n-2]){
        isSorted(arr ,n-1);
    }else{
        return 0;
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i=0 ; i<n; i++){
        scanf("%d",&a[i]);
    }
    int res = isSorted(a,n);
    if(res ==1){
        printf("Sorted");
    }else{
        printf("Not Sorted");
    }
    return 0;
}
