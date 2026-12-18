#include <stdio.h>

int main(){
    int n = 4;
    printf("enter the number of elements: ");
    scanf("%d", &n);
    printf("enter the %d elements: \n", n);
    int arr[n];
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    int min = arr[0];
    int max = arr[0];
    printf("the reverse elements: \n");
    for (int j = 0; j < n; j++){
        if (arr[j] < min){
            min = arr[j];
        }
        if (arr[j] > max){
            max = arr[j];
        }
        printf("%d\n", arr[n-j-1]);


    }
    printf("the maximum element is %d and the minimum element is %d.\n", max, min);

    return 0;
}