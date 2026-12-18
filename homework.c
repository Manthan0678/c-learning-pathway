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
    int odd = 0;
    int even = 0;
    int search = 0;
    printf("enter the element you want to search: ");
    scanf("%d", &search);
    printf("the reverse elements: \n");
    
    for (int j = 0; j < n; j++){
        if (arr[j] == search){
            search = j;
        }
        if (arr[j] < min){
            min = arr[j];
        }
        if (arr[j] > max){
            max = arr[j];
        }
        printf("%d\n", arr[n-j-1]);
        if (arr[j] % 2 == 0){
            even += arr[j];
        }else{
            odd += arr[j];
        }


    }
    printf("the position of the required element in the array is %d. the first number is indexed as 0.\n", search);
    printf("the maximum element is %d and the minimum element is %d.\n", max, min);
    printf("the sum of odd numbers is %d and the sum of the even numbers is %d\n", odd, even);

    return 0;
}