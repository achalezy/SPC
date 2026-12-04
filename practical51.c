#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[100];
    for(int i=0 ; i<n ; i++){
        scanf("%d", &arr[i]);
    }
    int largest = INT_MIN;
    int second_largest = INT_MIN;
    int found = 0;
    for(int i =0 ; i< n ; i++){
        if(arr[i] > largest){
          largest = arr[i];  
        }
    }
    for(int i =0; i<n ; i++){
         if (arr[i] < largest) {
            if (found == 0 || arr[i] > second_largest) {
                second_largest = arr[i];
                found = 1;
            }
        }
    }
    if (found == 1) {
        printf("%d\n", second_largest);
    } else {
        printf("-1\n");
    }
    return 0;
}
